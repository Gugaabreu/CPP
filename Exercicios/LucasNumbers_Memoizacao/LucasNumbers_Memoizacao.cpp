#include <iostream>
using namespace std;
typedef long long manoel_lima; // Definir um apelido para o tipo

const int MAXN = 90;
manoel_lima memo[MAXN];
bool calculado[MAXN];

manoel_lima lucas(int n) {
    if (n == 0) return 2;
    if (n == 1) return 1;
    if (calculado[n]) return memo[n];

    calculado[n] = true;
    return memo[n] = lucas(n - 1) + lucas(n - 2);
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    cout << lucas(n) << '\n';
    return 0;
}