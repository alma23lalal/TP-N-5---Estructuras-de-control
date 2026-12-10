#include <iostream>
using namespace std;

int main() {
    int suma = 0;

    for (int i = 2; i <= 100; i += 2) {
        cout << i << endl;
        suma = suma + i;
    }

    cout << "La sumatoria es: " << suma;

    return 0;
}