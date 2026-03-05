#include <iostream>
#include <cmath> // Librería para funciones matemáticas
using namespace std;

int main() {
    //----------Inicio
    double norte, este;

    //---------Datos necesarios----------
    cout << "Ingrese la distancia recorrida hacia el norte (m): ";
    cin >> norte;
    cout << "Ingrese la distancia recorrida hacia el este (m): ";
    cin >> este;

    double distancia = sqrt(pow(norte, 2) + pow(este, 2));

    //----------Final--------------------
    cout << "La distancia en línea recta entre las dos personas es: "
         << distancia << " m" << endl;

    return 0;
}
