#include <iostream>
using namespace std;
typedef long long manoel_lima; // Definir um apelido para o tipo

// Protótipo (assinatura)
manoel_lima lucasnum(int n);

int main()
{
    int n;
    manoel_lima resultado;

    cout << "Digite um numero entre 1 e 86: ";
    cin >> n;

    if (n < 1 || n > 86) {
        cout << "Valor invalido";
        return 0;
    }

    resultado = lucasnum(n);

    // Imprimir o resultado
    cout << resultado;
   
}

// Usando a função embaixo (para utilizar o protótipo)
manoel_lima lucasnum(int n) {
    if (n == 0) return 2;
    if (n == 1) return 1;

    return lucasnum(n - 1) + lucasnum(n - 2);


}