#include <iostream>
using namespace std;

int main() {
    int base, exponente;
    long long resultado = 1;

    cout << "Ingrese la base (entero): ";
    cin >> base;
    cout << "Ingrese el exponente (no negativo): ";
    cin >> exponente;

    if (exponente < 0) {
        cout << "Error: El exponente debe ser >= 0." << endl;
    } else {
        int i = 0; 
        while (i < exponente) {
            resultado = resultado * base;
            i++;
        }
        cout << "El resultado de " << base << "^" << exponente << " es: " << resultado << endl;
    }

    return 0;
}