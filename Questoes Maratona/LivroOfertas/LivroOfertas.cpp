#include <iostream>
#include <vector>
using namespace std;
typedef long long selmini_chad;

int main() {
    int n, q, nj;
    selmini_chad c, v;

    cout << "Informe a quantidade de valores";
    cin >> n;

    // nome do vetor(tamanho, começa em)
    vector<selmini_chad> soma(n + 1, 0);

    for (int i = 1; i <= n; i++) {

        cout << "Informe os dois valores";
        cin >> c >> v; // duas entradas juntas

        soma[i] = soma[i - 1] + soma[i] + (c - v);
    }

    cin >> q;
    while (q--) {
        cin >> nj;

        if (soma[nj] > 0) cout << "COMPRA";
        else if (soma[nj] < 0) cout << "VENDE";
        else cout << "NEUTRO";
    }
}