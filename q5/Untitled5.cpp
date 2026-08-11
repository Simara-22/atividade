#include <iostream>
using namespace std;

int main() {
    int numero;
    int maior;

    for (int i = 1; i <= 8; i++) {
        cout << "Digite o " << i << " numero: ";
        cin >> numero;

        if (i == 1) {
            maior = numero;
        } else if (numero > maior) {
            maior = numero;
        }
    }

    cout << "\nMaior numero: " << maior << endl;

    if (maior % 2 == 0) {
        cout << "O maior numero e par." << endl;
    } else {
        cout << "O maior numero e impar." << endl;
    }

    return 0;
}