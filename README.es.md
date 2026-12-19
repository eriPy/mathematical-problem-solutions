<p align="center">
    <a href="README.md">English</a>
    <strong>Español</strong>
    <a href="README.ja.md">日本語</a>
    <a href="README.no.md">Norsk</a>
</p>

# Soluciones a problemas matemáticos

Este repositorio contiene problemas matemáticos resueltos por mí, tomados de distintos sitios web, para practicar C++ y resolver problemas matemáticos con código. Cada cierto tiempo lo actualizaré con un nuevo conjunto de problemas.

Cada archivo lleva el nombre del problema e incluye el enunciado, el enlace a la página de origen y la solución. La solución tiene dos partes: un comentario que explica cómo llegué a ella y el código.

## Estructura

```
exercises/
    project_euler/
        problemas.cpp
```

## Sitios web utilizados

- [Project Euler](https://projecteuler.net/about)

## Cómo compilar

Cada archivo tiene su propio `main`, así que se compilan por separado:

```
g++ -std=c++17 -Wall -Wextra exercises/proyect_euler/archivo.cpp -o exe
```

## Aviso

Project Euler permite compartir públicamente solo las soluciones de los problemas 1 al 100,
por lo que este repositorio incluira únicamente problemas de ese rango.