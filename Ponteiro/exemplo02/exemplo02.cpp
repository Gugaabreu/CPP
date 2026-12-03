#include <iostream>
using namespace std;

// Recebendo o endereço de memória do vetor
void lerDados(int* p, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Valor -> ";
        cin >> *(p + i); // Coloca um conteúdo na posição do vetor (p + posição)
    }
}

void imprimir(int* p, int n) {
    for (int i = 0; i < n; i++) {
        cout << *(p + i) << endl; // printa nosso vetor 
    }
}

int main()
{
    const int n = 5;
    int v[n];

    lerDados(v, n); // passamos o vetor + tamanho do vetor
    imprimir(v, n);
}