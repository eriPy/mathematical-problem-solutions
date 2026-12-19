<p align="center">
    <a href="README.md">English</a>
    <a href="README.es.md">Español</a>
    <a href="README.ja.md">日本語</a>
    <strong>Norsk</strong>
</p>

# Løsninger på matematiske problemer

Dette repositoriet inneholder matematiske problemer som jeg har løst, hentet fra forskjellige nettsteder. Formålet er å øve på C++-ferdighetene mine og løse matematiske problemer ved hjelp av kode. Jeg skal oppdatere det med nye oppgavesett med jevne mellomrom.

Hver fil inneholder Problemnavnet, oppgaveteksten, lenken til det opprinnelige nettstedet og løsningen.
Løsningen består av to deler: en kommentar som forklarer hvordan jeg løste problemet, og koden.

## Struktur
```
exercises/
    project_euler/
        problems.cpp
```

## Hvordan kompilere
Hver fil har sin egen `main`-funksjon, så de må kompileres hver for seg.
```
g++ -std=c++17 -Wall -Wextra exercises/proyect_euler/fil.cpp -o exe
```

## Merk
Project Euler tillater bare at løsninger på problemene 1 til 100 deles offentlig. Derfor inneholder dette repositoriet bare løsninger på problemer innenfor dette området.