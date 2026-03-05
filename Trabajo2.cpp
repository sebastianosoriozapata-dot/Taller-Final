#include <iostream>
using namespace std;

int main() {
    //-----------Inicio-----------
    
    //----------Valor de pi------------
    const double PI = 3.1415;

    //----------Variables de radio y altura-----------------
    double radio, altura;

    //----------Datos al usuario-----------
    cout << "Ingrese el radio del tanque (m): ";
    cin >> radio;
    cout << "Ingrese la altura del tanque (m): ";
    cin >> altura;

    //----------Volumen-----------------
    double volumen = PI * radio * radio * altura;

    //------------Final---------------
    cout << "Volumen del tanque: " << volumen << " m^3" << endl;

    return 0;
}
