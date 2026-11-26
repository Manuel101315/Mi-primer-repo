//realice un  programa que permita al usuario registrar 10 numeros  y muestre cuantas evces se repite el numero 5, cual es el amyor y cual es el menor

#include <iostream>
using namespace std;

int main() {
    int n, mayor, menor, cincos = 0;

    for (int i = 1; i <= 10; i++) {
        cout << "Numero " << i << ": ";
        cin >> n;

        if (i == 1) {
            mayor = n;
            menor = n;
        } else {
            if (n > mayor) mayor = n;
            if (n < menor) menor = n;
        }

        if (n == 5) {
            cincos++;
        }
    }

    cout << "\n veces que se repite el 5: " << cincos << endl;
    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;

    return 0;
}
