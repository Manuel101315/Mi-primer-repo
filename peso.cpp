//relaice un programa que permita registrar los pesos de los estudiantes de una seccion de 23
//calcule el promedio general de pesos y usando de referencia su program de IMC calcule en que rango esta cada estudiante

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const int N = 23;
    float peso[N], estatura[N], imc, suma = 0;

    for (int i = 0; i < N; i++) {
        cout << "\nEstudiante " << i + 1 << "\n";
        cout << "Peso (kg): ";
        cin >> peso[i];
        cout << "Estatura (m): ";
        cin >> estatura[i];

        suma += peso[i];
        imc = peso[i] / (estatura[i] * estatura[i]);
        imc = round(imc * 10.0f) / 10.0f;

        cout << fixed << setprecision(1);
        cout << "IMC: " << imc << " - ";

        if (imc < 18.5f) {
            cout << "Bajo peso\n";
        } else if (imc <= 24.9f) {
            cout << "Peso normal\n";
        } else if (imc <= 29.9f) {
            cout << "Sobrepeso\n";
        } else {
            cout << "Obesidad\n";
        }
    }

    cout << fixed << setprecision(2);
    cout << "\nPromedio de pesos: " << suma / N << " kg\n";
    return 0;
}
