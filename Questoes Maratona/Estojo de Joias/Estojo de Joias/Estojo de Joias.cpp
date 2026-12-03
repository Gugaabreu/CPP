#include <iostream>
#include <vector> // biblioteca para usar lista
using namespace std;

// Funções
bool estaOrdenada(vector<vector<int>>& m) {
    int n = m.size();

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i > 0 && m[i][j] < m[i - 1][j]) {
                return false;
            }

            if (j > 0 && m[i][j] < m[i][j - 1]) {
                return false;
            }
        }
    }

    return true;
}

vector<vector<int>> girarAntiHorario(vector<vector<int>>& m) {
    int n = m.size();
    vector<vector<int>> girada(n, vector<int>(n)); // N linhas, dentro de cada linha um vector int de n's

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            girada[n - 1 - j][i] = m[i][j];
        }
    }

    return girada;
}

int main()
{
    int n; // declarar n
    cin >> n; // colocar valor em n

    // criando uma matriz inteira chamada "matriz"
    vector<vector<int>> matriz(n, vector<int>(n));
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            // O valor vai ser colocado na matriz[i][j]
            cin >> matriz[i][j];
        }
    }

    // Verificar rotações
    for (int rotacao = 0; rotacao < 4; rotacao++) {
        if (estaOrdenada(matriz)) {
            cout << rotacao << '\n';
            break;
        }
        matriz = girarAntiHorario(matriz);
    }
}