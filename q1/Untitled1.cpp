#include <iostream>
using namespace std;

int main() {
    int anoNascimento, anoAtual, idade;

    cout << "Digite o ano de nascimento: ";
    cin >> anoNascimento;

    cout << "Digite o ano atual: ";
    cin >> anoAtual;

    idade = anoAtual - anoNascimento;

    cout << "Idade: " << idade << " anos" << endl;

    if (idade < 18) {
        cout << "Menor de idade." << endl;
    } else {
        cout << "Maior de idade." << endl;
    }

    return 0;
}