#pragma once

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/**
DECLARACION/FIRMA/PROTOTIPO DE LAS FUNCIONES
**/
void tirarTodosLosDados(int v[], int tam);

void mostrarDados(int v[], int tam);

void tirarAlgunosDados(int v[], int tam);

void contarDados(int v[], int tam, int &c1, int &c2, int &c3, int &c4, int &c5, int &c6);

string detectarJugada(int c1, int c2, int c3, int c4, int c5, int c6);

int calcularPuntaje(string jugada, int c1, int c2, int c3, int c4, int c5, int c6);

void jugarUnJugador(int &puntajeMaximo, string &nombreDepuntuacionMaxima);
void PuntuacionMaxima(int puntajeMaximo, string nombreDepuntuacionMaxima);
void dibujarCuadrado(int posx,int posy);
