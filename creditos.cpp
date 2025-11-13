#include "rlutil.h"
#include <iostream>


using namespace std;




void mostrarCreditos()
{

    rlutil::saveDefaultColor();
    rlutil::setBackgroundColor(rlutil::MAGENTA);

    cout << "\n\n";
    rlutil::locate(40,5);
    cout << "     +----------------------------------+     " << endl;
    rlutil::locate(40,6);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,7);
    cout << "     |             Creditos             |     " << endl;
    rlutil::locate(40,8);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,9);
    cout << "     +----------------------------------+     " << endl;
    rlutil::locate(40,10);
    cout << "     |          Programacion I          |     " << endl;
    rlutil::locate(40,11);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,12);
    cout << "     |              GRUPO 1             |     " << endl;
    rlutil::locate(40,13);
    cout << "     |           INTEGRANTES            |     " << endl;
    rlutil::locate(40,14);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,15);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,16);
    cout << "     | Carlos Andres Conde              |     " << endl;
    rlutil::locate(40,17);
    cout << "     | Legajo: 34215                    |     " << endl;
    rlutil::locate(40,18);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,19);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,20);
    cout << "     | Sebastian Matias Martinez        |     " << endl;
    rlutil::locate(40,21);
    cout << "     | Legajo: 33309                    |     " << endl;
    rlutil::locate(40,22);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,23);
    cout << "     +----------------------------------+     " << endl;
    rlutil::locate(40,24);
    cout << "\n\n";

    rlutil::anykey();
    rlutil::resetColor();
    rlutil::cls();
}
