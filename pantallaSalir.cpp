#include "rlutil.h"
#include <iostream>


using namespace std;




void salir()
{

    rlutil::saveDefaultColor();
    rlutil::setBackgroundColor(rlutil::MAGENTA);

    cout << "\n\n";
    rlutil::locate(40,10);
    cout << "     +----------------------------------+     " << endl;
    rlutil::locate(40,11);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,12);
    cout << "     |        Gracias por jugar!        |     " << endl;
    rlutil::locate(40,13);
    cout << "     |                                  |     " << endl;
    rlutil::locate(40,14);
    cout << "     +----------------------------------+     " << endl;
    cout << "\n\n";


    rlutil::resetColor();

}
