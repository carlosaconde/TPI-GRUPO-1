#include "rlutil.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

#include "encabezadoFunciones.h"
#include "creditos.h"
#include "pantallaSalir.h"

using namespace std;



/**
MAIN/PROGRAMA PRINCIPAL/PUNTO DE ENTRADA
**/
int main()
{rlutil::saveDefaultColor();

    srand(time(0));
    int opcion;
    int puntajeMaximo=0;
    string nombreDepuntuacionMaxima="";



    do
    {

        rlutil::setBackgroundColor(rlutil::CYAN);
        rlutil::locate(40,5);
        cout << "------------MENU PRINCIPAL-----------" << endl;
        rlutil::locate(40,6);
        cout << "1. Jugar Modo un Jugador             "       << endl;
        rlutil::locate(40,7);
        cout << "2. Creditos                          " << endl;
        rlutil::locate(40,8);
        cout << "3. Ver Puntuacion mas alta           " << endl;
        rlutil::locate(40,9);
        cout << "0. Salir                             " << endl;
        rlutil::locate(40,10);
        cout << "-------------------------------------" << endl;
        rlutil::locate(40,11);
        cout << "Ingrese una opcion:                  " << endl;
        rlutil::locate(40,12);
        cin >> opcion;
        rlutil::resetColor();
        switch(opcion)
        {
        case 1:
            jugarUnJugador(puntajeMaximo,nombreDepuntuacionMaxima);
             rlutil::resetColor();
            break;

        case 2:
            rlutil::cls();
            mostrarCreditos();

            break;

        case 3:
            rlutil::cls();
            PuntuacionMaxima(puntajeMaximo, nombreDepuntuacionMaxima);

            break;
        }

    }
    while(opcion != 0);
    rlutil::cls();
     salir();


    return 0;
}


