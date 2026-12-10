#include <iostream>
using namespace std;

int main() {
    int opcion;

    do {
        cout << "\n===== MENU PRINCIPAL =====" << endl;
        cout << "1 - Alumnos aprobados y reprobados" << endl;
        cout << "2 - Suma, maximo, minimo y promedio" << endl;
        cout << "3 - Dividir un numero por 2" << endl;
        cout << "4 - Serie de 25 terminos" << endl;
        cout << "5 - Contar pares e impares" << endl;
        cout << "6 - Sumar numeros pares del 1 al 100" << endl;
        cout << "7 - Leer 300 numeros" << endl;
        cout << "8 - Calcular quinta potencia" << endl;
        cout << "0 - Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

            case 1: {
                int nota;
                int aprobados = 0, reprobados = 0;

                for (int i = 1; i <= 10; i++) {
                    cout << "Ingrese una nota: ";
                    cin >> nota;

                    if (nota >= 7) {
                        aprobados++;
                    }
                    else {
                        reprobados++;
                    }
                }

                cout << "Aprobados: " << aprobados << endl;
                cout << "Reprobados: " << reprobados << endl;
                break;
            }

            case 2: {
                float valor, suma = 0;
                float maximo, minimo;

                for (int i = 1; i <= 10; i++) {
                    cout << "Ingrese un valor: ";
                    cin >> valor;

                    suma = suma + valor;

                    if (i == 1) {
                        maximo = valor;
                        minimo = valor;
                    }
                    else {
                        if (valor > maximo) maximo = valor;
                        if (valor < minimo) minimo = valor;
                    }
                }

                cout << "Suma: " << suma << endl;
                cout << "Maximo: " << maximo << endl;
                cout << "Minimo: " << minimo << endl;
                cout << "Promedio: " << suma / 10 << endl;
                break;
            }

            case 3: {
                float numero;

                cout << "Ingrese un numero: ";
                cin >> numero;

                while (numero >= 0.01) {
                    numero = numero / 2;
                    cout << numero << endl;
                }
                break;
            }

            case 4: {
                for (int i = 1; i <= 25; i++) {
                    cout << i * 11 << endl;
                }
                break;
            }

            case 5: {
                int n, numero;
                int pares = 0, impares = 0;

                cout << "Cuantos numeros desea ingresar: ";
                cin >> n;

                for (int i = 1; i <= n; i++) {
                    cout << "Ingrese un numero: ";
                    cin >> numero;

                    if (numero % 2 == 0) {
                        pares++;
                    }
                    else {
                        impares++;
                    }
                }

                cout << "Pares: " << pares << endl;
                cout << "Impares: " << impares << endl;
                break;
            }

            case 6: {
                int suma = 0;

                for (int i = 2; i <= 100; i += 2) {
                    cout << i << endl;
                    suma = suma + i;
                }

                cout << "Sumatoria: " << suma << endl;
                break;
            }

            case 7: {
                int numero, impares = 0, suma = 0;

                for (int i = 1; i <= 300; i++) {
                    cout << "Ingrese un numero: ";
                    cin >> numero;

                    if (numero % 2 != 0) {
                        impares++;
                        suma = suma + numero;
                    }
                }

                cout << "Cantidad de impares: "
                     << impares << endl;
                cout << "Sumatoria de impares: "
                     << suma << endl;
                break;
            }

            case 8: {
                int x, resultado = 1;

                cout << "Ingrese un numero: ";
                cin >> x;

                for (int i = 1; i <= 5; i++) {
                    resultado = resultado * x;
                }

                cout << x << " elevado a la quinta es igual a "
                     << resultado << endl;
                break;
            }

            case 0:
                cout << "Programa finalizado." << endl;
                break;

            default:
                cout << "Opcion invalida." << endl;
        }

    } while (opcion != 0);

    return 0;
}