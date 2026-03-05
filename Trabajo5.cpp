#include <iostream>
using namespace std;

int main() {
    //----------Inicio--------------
    
    const double PI = 3.1415;

    double radio, altura;

    cout << "Ingrese el radio del cilindro : ";
    cin >> radio;
    cout << "Ingrese la altura del cilindro : ";
    cin >> altura;

    double areaBases = 2 * PI * radio * radio;
    double areaLateral = 2 * PI * radio * altura;
    double areaTotal = areaBases + areaLateral;

    //-------------Final-----------------
    cout << "Área de las dos bases: " << areaBases << " m^2" << endl;
    cout << "Área lateral: " << areaLateral << " m^2" << endl;
    cout << "Área superficial total del cilindro: " << areaTotal << " m^2" << endl;

    return 0;
}
