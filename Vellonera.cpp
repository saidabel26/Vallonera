#include "Vellonera.h"
#include <fstream>
#include <string>
#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

Vellonera::Vellonera(): _repetir(false), _primera(NULL) , _ultima(NULL),  _actual(NULL)
{
}

void Vellonera::Agregar(Cancion* cancion)
{
    if (_primera == NULL)
    {
        _primera = cancion;
        _ultima = cancion;
        _actual = cancion;
    }
    else
    {
        _ultima->SetSiguiente(cancion);
        cancion->SetAnterior(_ultima);
        _ultima = cancion;
    }
    OrdenarCanciones();
}

void Vellonera::OrdenarCanciones()
{
    if (_primera == NULL) return;

    vector<Cancion*> canciones;
    Cancion* temp = _primera;
    while (temp != NULL)
    {
        canciones.push_back(temp);
        temp = temp->GetSiguiente();
    }

    sort(canciones.begin(), canciones.end(), [](Cancion* a, Cancion* b) {
        return a->GetDuracion().GetTiempoTotal() < b->GetDuracion().GetTiempoTotal();
    });

    for (size_t i = 0; i < canciones.size(); i++)
    {
        canciones[i]->SetSiguiente((i + 1 < canciones.size()) ? canciones[i + 1] : NULL);
        canciones[i]->SetAnterior((i > 0) ? canciones[i - 1] : NULL);
    }

    _primera = canciones.front();
    _ultima = canciones.back();
}

void Vellonera::CancionSiguiente()
{
    if (_actual == NULL) return;
    if (_actual->GetSiguiente() != NULL)
        _actual = _actual->GetSiguiente();
    else if (_repetir)
        _actual = _primera;
}

void Vellonera::CancionAnterior()
{
    if (_actual == NULL) return;
    if (_actual->GetAnterior() != NULL)
        _actual = _actual->GetAnterior();
    else if (_repetir)
        _actual = _ultima;
}

bool Vellonera::Eliminar(int indice)
{
    if (_primera == NULL || indice < 0) return false;

    Cancion* temp = _primera;
    for (int i = 0; i < indice; i++)
    {
        if (temp == NULL) return false;
        temp = temp->GetSiguiente();
    }
    if (temp == NULL) return false;

    if (temp == _actual)
        _actual = (temp->GetSiguiente() != NULL) ? temp->GetSiguiente() : temp->GetAnterior();

    if (temp->GetAnterior() != NULL)
        temp->GetAnterior()->SetSiguiente(temp->GetSiguiente());
    else
        _primera = temp->GetSiguiente();

    if (temp->GetSiguiente() != NULL)
        temp->GetSiguiente()->SetAnterior(temp->GetAnterior());
    else
        _ultima = temp->GetAnterior();

    delete temp;
    return true;
}

