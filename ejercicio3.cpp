#include <iostream>
using namespace std;

int main() {
    int secreto = 42;
    int intento;
    int intentos_totales = 0;
    bool acertado = false;

    cout << "--- NUMERO SECRETO ---" << endl;

    while (!acertado) {
        cout << "Adivina el numero (1 al 100): ";
        cin >> intento;
        intentos_totales++;

        if (intento == secreto) {
            cout << "¡Acertaste! El numero era " << secreto << endl;
            acertado = true;
        } else if (intento < secreto) {
            cout << "Muy bajo. Intenta otra vez." << endl;
        } else {
            cout << "Muy alto. Intenta otra vez." << endl;
        }
    }

    cout << "Cantidad de intentos: " << intentos_totales << endl;
    return 0;
}