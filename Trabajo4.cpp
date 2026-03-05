#include <iostream>
using namespace std;

int main() {
    //--------------Inicio-----------------
    
    double base, altura;

    cout << "Ingrese la base del triángulo (m): ";
    cin >> base;
    cout << "Ingrese la altura del triángulo (m): ";
    cin >> altura;

    double area = 0.5 * base * altura;

    //--------------Final------------
    cout << "Área del triángulo: " << area << " m^2" << endl;

    return 0;
}
