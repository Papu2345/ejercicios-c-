#include <iostream>
using namespace std;

int main() {
    int edad;
    int acumulador_edades = 0;
    int cantidad = 0;

    cout << "Ingrese una edad (-1 para terminar): ";
    cin >> edad;

    while (edad != -1) {
        acumulador_edades = acumulador_edades + edad;
        cantidad++;
        
        cout << "Ingrese otra edad (-1 para terminar): ";
        cin >> edad;
    }

    if (cantidad > 0) {
        double promedio = (double)acumulador_edades / cantidad;
        cout << "El promedio de edades es: " << promedio << endl;
    } else {
        cout << "No se ingresaron edades." << endl;
    }

    return 0;
}