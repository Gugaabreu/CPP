#include <iostream> // Aqui nunca terá ; ao final
using namespace std; // Para não ser obrigatório utilizar std::

int main()
{
    double nota1, nota2, media;

    cout << "Digite o primeiro valor: "; // " para strings, ' para chr
    cin >> nota1;

    cout << "Digite o segundo valor: ";
    cin >> nota2;

    media = (nota1 + nota2) / 2;
    cout << media << endl; // Funciona como o \n

    if (media >= 7.0) {
        cout << "Aluno aprovado!";
    }
    else {
        cout << "Aluno reprovado.";
    }
}