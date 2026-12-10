#include <iostream>
using namespace std;

int main() {
    int numero;
    int impares = 0;
    int suma = 0;

    for (int i = 1; i <= 300; i++) {
        cout << "Ingrese un numero: ";
        cin >> numero;

        if (numero % 2 != 0) {
            impares++;
            suma = suma + numero;
        }
    }

    cout << "Cantidad de impares: " << impares << endl;
    cout << "Sumatoria de impares: " << suma << endl;

    return 0;
}