#include <iostream>
using namespace std;

int main() {
    float peso, estatura, imc;
    float sumaPeso = 0.0f, sumaImc = 0.0f;

    for (int i = 0; i < 23; i++) {
        cout << "\nEstudiante " << i + 1 << "\n";

        do {
            cout << "Peso (kg): ";
            cin >> peso;
            if (peso <= 0) {
                cout << "Ingresa un peso mayor que 0.\n";
            }
        } while (peso <= 0);

        do {
            cout << "Estatura (m): ";
            cin >> estatura;
            if (estatura <= 0) {
                cout << "Ingresa una estatura mayor que 0.\n";
            }
        } while (estatura <= 0);

        imc = peso / (estatura * estatura);
        sumaPeso += peso;
        sumaImc += imc;

        cout << "IMC: " << imc << " - ";
        if (imc < 18.5f) {
            cout << "Bajo peso\n";
        } else if (imc < 25.0f) {
            cout << "Peso normal\n";
        } else if (imc < 30.0f) {
            cout << "Sobrepeso\n";
        } else {
            cout << "Obesidad\n";
        }
    }

    cout << "\nPromedio de pesos: " << (sumaPeso / 23) << " kg\n";
    cout << "Promedio de IMC: " << (sumaImc / 23) << "\n";

    return 0;
}
