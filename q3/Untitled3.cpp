#include <iostream>
using namespace std;

int main() {
    int numero;
    int pares = 0;
    int impares = 0;
    int soma = 0;

    for (int i = 1; i <= 10; i++) {
        cout << "Digite o " << i << " numero: ";
        cin >> numero;

        soma = soma + numero;

        if (numero % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }

    cout << "\nQuantidade de pares: " << pares << endl;
    cout << "Quantidade de impares: " << impares << endl;
    cout << "Soma dos numeros: " << soma << endl;

    return 0;
}