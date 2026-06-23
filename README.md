# Vellonera en C++

Proyecto académico de gestión de canciones con estructura de lista doblemente enlazada (doubly linked list) desarrollado en C++ para practicar programación modular y estructuras de datos lineales.

## Descripción

Este proyecto implementa un sistema de vellonera (jukebox) en consola.
Permite agregar canciones, listarlas, reproducir la canción siguiente o anterior, activar repetición de lista y eliminar canciones, usando una lista doblemente enlazada ordenada por duración como estructura de almacenamiento.

## Estructura general

- `main.cpp`: punto de entrada del programa y menú interactivo.
- `Vellonera.h` y `Vellonera.cpp`: implementación de la vellonera (lista doblemente enlazada) con punteros enlazados.
- `Cancion.h` y `Cancion.cpp`: modelo de datos de una canción (título, artista, duración).
- `Makefile`: compilación del proyecto.

## Compilación

Si tienes `g++` instalado, puedes compilar con:

```bash
g++ *.cpp -o output/main.exe
```

## Ejecución

Luego de compilar, ejecuta el programa con:

```bash
output/main.exe
```

## Nota

En este proyecto también se usa un archivo `tasks.json` de VS Code para automatizar la compilación desde el editor.
