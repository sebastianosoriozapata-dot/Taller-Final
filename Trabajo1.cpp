#include <iostream>
using namespace std;

int main() {
    //-----------Inicio----------
    double base, altura;
    
    //----------Datos del Terreno--------------
    cout << "Ingrese la base del terreno (m): ";
    cin >> base;
    cout << "Ingrese la altura del terreno (m): ";
    cin >> altura;
    
    //----------Datos del area, altura--------
    double area = base * altura;
    double perimetro = 2 * (base + altura);
    
    //-----------Final--------------
    cout << "Área del terreno: " << area << " m^2" << endl;
    cout << "Perímetro del terreno: " << perimetro << " m" << endl;
    
    return 0;
}

