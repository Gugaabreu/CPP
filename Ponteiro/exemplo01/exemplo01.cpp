#include <iostream>
using namespace std;

// Vamos receber o endereço do a e b (ponteiros) do tipo int
void trocar(int* pa, int* pb) {
    int aux;

    aux = *pa; // *pa pega o valor armazenado no endereço de memória de a

    // trocar os valores de a e b
    *pa = *pb;
    *pb = aux;
}

int main()
{
    int a, b;

    cout << "Informe o primeiro valor";
    cin >> a;

    cout << "Informe o segundo valor";
    cin >> b;

    trocar(&a, &b); // recebe o ENDEREÇO de memória das variáveis (acessando o local onde estão as variáveis)

    // Imprimir os dois valores
    cout << a << endl;
    cout << b << endl;
}