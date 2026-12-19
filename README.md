<p align="center">
    <strong>English</strong>
    <a href="README.es.md">Español</a>
    <a href="README.ja.md">日本語</a>
    <a href="README.no.md">Norsk</a>
</p>

# Mathematical problem solutions

This repository contains mathematical problems that I have solved, taken from various websites. Its purpose is to help me improve my C++ skills and solve mathematical problems using code. I will update it periodically with new sets of problems.

Each file includes the problem name, the problem statement, a link to the original website, and the solution.

The solution consists of two parts: a comment explaining how I solved the problem and the code that prints the answer to the console using std::cout.

## Structure

```
exercises/
    project_euler/
        problemas.cpp
```

## Web sites used

- [Project Euler](https://projecteuler.net/about)

## How compile:
Each file has its own `main` function, so they must be compiled separately:

```
g++ -std=c++17 -Wall -Wextra exercises/proyect_euler/file.cpp -o exe
```
You must replace the filename with the name of the file you want to compile.

## Notice
Project Euler only allows users to publicly share solutions to problems 1 through 100, so this repository will only contain solutions within that range.