#include <iostream>
using namespace std;

int main() {
    int v[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int ini = 0, fim = 9, x = 100, comp = 0;
    while (ini <= fim) {
        int meio = (ini + fim) / 2;
        comp++;
        if (v[meio] == x) break;
        if (v[meio] < x) ini = meio + 1;
        else fim = meio - 1;
    }
    cout << "Comparacoes: " << comp << endl;
    return 0;
}
