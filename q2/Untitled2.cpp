#include <iostream>
using namespace std;

int main() {
    float nota1, nota2, nota3, media;

    cout << "Digite a primeira nota: ";
    cin >> nota1;

    cout << "Digite a segunda nota: ";
    cin >> nota2;

    cout << "Digite a terceira nota: ";
    cin >> nota3;

    media = (nota1 + nota2 + nota3) / 3;

    cout << "Media: " << media << endl;

    if (media >= 7) {
        cout << "Aluno aprovado." << endl;
    } else if (media >= 5) {
        cout << "Aluno em recuperacao." << endl;
    } else {
        cout << "Aluno reprovado." << endl;
    }

    return 0;
}