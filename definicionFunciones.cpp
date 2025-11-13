#include "rlutil.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include "encabezadoFunciones.h"

#include "dibujarDados.h"
using namespace std;



/**
DEFINICION/DESARROLLO/IMPLEMETACION DE LAS FUNCIONES
**/


// -------------------------------------------------
// TIRA TODOS LOS DADOS
// -------------------------------------------------
void tirarTodosLosDados(int v[])
{
    for(int i = 0; i < 5; i++)
    {
        v[i] = rand() % 6 + 1;
    }
}

// -------------------------------------------------
// MOSTRAR DADOS
// -------------------------------------------------
void mostrarDados(int v[])
{
    for(int i = 0; i < 5; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

// -------------------------------------------------
// TIRAR ALGUNOS DADOS (SEGUNDA Y TERCERA TIRADA)
// -------------------------------------------------
void tirarAlgunosDados(int v[], int tam)
{
    int pos;

    cout << "Ingrese posiciones a tirar (0 a 4). Finalice con -1." << endl;
    cin >> pos;

    while(pos != -1)
    {

        if(pos >= 0)
        {
            if(pos < tam)
            {
                v[pos] = rand() % 6 + 1;
            }
        }

        cin >> pos;
    }
}

// -------------------------------------------------
// CONTAR DADOS
// -------------------------------------------------
void contarDados(int v[],
                 int &c1, int &c2, int &c3, int &c4, int &c5, int &c6)
{
    c1 = 0;
    c2 = 0;
    c3 = 0;
    c4 = 0;
    c5 = 0;
    c6 = 0;

    for(int i = 0; i < 5; i++)
    {

        if(v[i] == 1)
        {
            c1++;
        }
        if(v[i] == 2)
        {
            c2++;
        }
        if(v[i] == 3)
        {
            c3++;
        }
        if(v[i] == 4)
        {
            c4++;
        }
        if(v[i] == 5)
        {
            c5++;
        }
        if(v[i] == 6)
        {
            c6++;
        }
    }
}

// -------------------------------------------------
// DETECTAR JUGADA
// -------------------------------------------------
string detectarJugada(int c1, int c2, int c3, int c4, int c5, int c6)
{
    string jugada = "";

    // GENERALA
    if(c1 == 5) jugada = "GENERALA";
    if(c2 == 5) jugada = "GENERALA";
    if(c3 == 5) jugada = "GENERALA";
    if(c4 == 5) jugada = "GENERALA";
    if(c5 == 5) jugada = "GENERALA";
    if(c6 == 5) jugada = "GENERALA";

    // POKER
    if(jugada == "")
    {
        if(c1 == 4) jugada = "POKER";
        if(c2 == 4) jugada = "POKER";
        if(c3 == 4) jugada = "POKER";
        if(c4 == 4) jugada = "POKER";
        if(c5 == 4) jugada = "POKER";
        if(c6 == 4) jugada = "POKER";
    }

    // FULL
    if(jugada == "")
    {
        int hayTres = 0;
        int hayDos = 0;

        if(c1 == 3) hayTres = 1;
        if(c2 == 3) hayTres = 1;
        if(c3 == 3) hayTres = 1;
        if(c4 == 3) hayTres = 1;
        if(c5 == 3) hayTres = 1;
        if(c6 == 3) hayTres = 1;

        if(c1 == 2) hayDos = 1;
        if(c2 == 2) hayDos = 1;
        if(c3 == 2) hayDos = 1;
        if(c4 == 2) hayDos = 1;
        if(c5 == 2) hayDos = 1;
        if(c6 == 2) hayDos = 1;

        if(hayTres == 1)
        {
            if(hayDos == 1)
            {
                jugada = "FULL";
            }
        }
    }

    // ESCALERA
    if(jugada == "")
    {

        // 1-2-3-4-5
        if(c1 == 1)
        {
            if(c2 == 1)
            {
                if(c3 == 1)
                {
                    if(c4 == 1)
                    {
                        if(c5 == 1)
                        {
                            jugada = "ESCALERA";
                        }
                    }
                }
            }
        }

        // 2-3-4-5-6
        if(jugada == "")
        {
            if(c2 == 1)
            {
                if(c3 == 1)
                {
                    if(c4 == 1)
                    {
                        if(c5 == 1)
                        {
                            if(c6 == 1)
                            {
                                jugada = "ESCALERA";
                            }
                        }
                    }
                }
            }
        }
    }

    return jugada;
}

// -------------------------------------------------
// CALCULAR PUNTAJE
// -------------------------------------------------
int calcularPuntaje(string jugada,
                    int c1, int c2, int c3, int c4, int c5, int c6)
{
    int puntaje = 0;

    if(jugada == "GENERALA") puntaje = 50;
    if(jugada == "POKER") puntaje = 40;
    if(jugada == "FULL") puntaje = 30;
    if(jugada == "ESCALERA") puntaje = 25;

    if(jugada == "")
    {
        int eleccion;

        cout << "No hay jugada especial." << endl;
        cout << "Puntajes posibles:" << endl;
        cout << "1 -> " << c1 * 1 << endl;
        cout << "2 -> " << c2 * 2 << endl;
        cout << "3 -> " << c3 * 3 << endl;
        cout << "4 -> " << c4 * 4 << endl;
        cout << "5 -> " << c5 * 5 << endl;
        cout << "6 -> " << c6 * 6 << endl;

        cout << "Seleccione un número para anotar: ";
        cin >> eleccion;

        if(eleccion == 1) puntaje = c1 * 1;
        if(eleccion == 2) puntaje = c2 * 2;
        if(eleccion == 3) puntaje = c3 * 3;
        if(eleccion == 4) puntaje = c4 * 4;
        if(eleccion == 5) puntaje = c5 * 5;
        if(eleccion == 6) puntaje = c6 * 6;
    }

    return puntaje;
}

// -------------------------------------------------
// MODO 1 JUGADOR
// -------------------------------------------------
void jugarUnJugador(int &puntajeMaximo, string &nombreDepuntuacionMaxima)
{
    rlutil::saveDefaultColor();

    string nombre;
    rlutil::locate(30,13);
    cout << "Ingrese su nombre: ";
    cin >> nombre;
    rlutil::cls();
    int v[5]= {0};
    int ronda = 1;
    int puntajeTotal = 0;
    char opcionTipoJuego;




    while(ronda <= 10 && puntajeTotal!=50)
    {

        rlutil::setBackgroundColor(rlutil::GREEN);
        int i;
        cout << endl;
        cout << "=== RONDA " << ronda << " ===" << endl;

        rlutil::setBackgroundColor(rlutil::GREEN);
        cout << "quiere jugar automatico o manual? A / M "<<endl ;
        cin >> opcionTipoJuego;
        rlutil::cls();
        if(opcionTipoJuego == 'M' || opcionTipoJuego == 'm')
        {
            for(i=0; i<5; i++)
            {
                cout << " ingrese el valor del dado nro: " << i+1 << endl;
                cin >> v[i];

            }

        }
        else if(opcionTipoJuego== 'A'|| opcionTipoJuego== 'a')
        {
            tirarTodosLosDados(v);

        }
        rlutil::cls();

        cout << "Primera tirada: ";
        // mostrarDados(v);

        for(i=0; i<5; i++)
        {

            dibujarDado((i*10)+3,5,v[i]);
        }


        int opcion;
        rlutil::setBackgroundColor(rlutil::GREEN);
        rlutil::setColor(rlutil::WHITE);
        cout << "\n\n";
        cout << "Desea volver a tirar algunos dados? (1 si / 0 no): ";
        cin >> opcion;

        if(opcion == 1)
        {

            tirarAlgunosDados(v, 5);
            rlutil::cls();
            cout << "Segunda tirada: ";
            //mostrarDados(v);
            for(i=0; i<5; i++)
            {

                dibujarDado((i*10)+3,5,v[i]);
            }
            rlutil::resetColor();

        }

        // Tercera tirada
        cout << "\n\n";
        cout << "Desea realizar una tercera tirada? (1 si / 0 no): ";
        cin >> opcion;

        if(opcion == 1)
        {
            tirarAlgunosDados(v, 5);
            rlutil::cls();
            cout << "Tercera tirada: ";
            cout<< "\n\n";
            //mostrarDados(v);

            for(i=0; i<5; i++)
            {

                dibujarDado((i*10)+3,5,v[i]);
            }
            rlutil::resetColor();

        }

        // Contar dados
        int c1, c2, c3, c4, c5, c6;
        contarDados(v, c1, c2, c3, c4, c5, c6);

        // Detectar jugada
        string jugada = detectarJugada(c1,c2,c3,c4,c5,c6);

        if(jugada != "")
        {
            cout << "Jugada obtenida: " << jugada << endl;
        }

        // Calcular puntaje
        int puntajeRonda = calcularPuntaje(jugada, c1,c2,c3,c4,c5,c6);

        cout << "Puntaje obtenido: " << puntajeRonda << endl;

        puntajeTotal += puntajeRonda;

        cout << "Puntaje total acumulado: " << puntajeTotal << endl;
        cout << "-------------------------------------" << endl;

        system("pause");   // permite leer el puntaje
        system("cls");     // limpia la pantalla para la próxima ronda


        ronda++;



    }


    cout << endl;
    cout << "Fin del juego para " << nombre << endl;
    rlutil::anykey();

    if(puntajeTotal > puntajeMaximo)
    {
        puntajeMaximo = puntajeTotal;
        nombreDepuntuacionMaxima = nombre;
        ;
    }
    rlutil::resetColor();

}

void PuntuacionMaxima(int puntajeMaximo, string nombreDepuntuacionMaxima)
{

    rlutil::saveDefaultColor();
    rlutil::setBackgroundColor(rlutil::RED);
    rlutil::setColor(rlutil::BLACK);
    rlutil::locate(40,5);
    cout << "========================================" << endl;
    rlutil::locate(40,6);
    cout << "           PUNTUACION MAS ALTA          " << endl;
    rlutil::locate(40,7);
    cout << "========================================" << endl;
    rlutil::setBackgroundColor(rlutil::RED);
    if(puntajeMaximo > 0)
    {
        rlutil::locate(40,8);
        cout << "Jugador:                      " << nombreDepuntuacionMaxima << "  "<< endl;
        rlutil::locate(40,9);
        cout << "Puntaje:                           " << puntajeMaximo << "  " << endl;
        rlutil::locate(40,10);
        cout << "========================================" << endl;
    }
    else
    {
        rlutil::locate(40,8);
        cout << "       Aun no hay partidas jugadas.     " << endl;
        rlutil::locate(40,9);
        cout << "========================================" << endl;
    }


    rlutil::anykey();
    rlutil::resetColor();
    rlutil::cls();

}




