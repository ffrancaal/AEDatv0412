#include <iostream>
using namespace std;

int main() {
    int v[] = {2, 4, 6, 8, 10, 12, 13, 14, 16, 18};
    int ini = 0, fim = 9, x = 13;
    while (ini <= fim) {
        int meio = (ini + fim) / 2;
        if (v[meio] == x) {
            cout << "Encontrado no indice " << meio << endl;
            return 0;
        }
        if (v[meio] < x) ini = meio + 1;
        else fim = meio - 1;
    }
    cout << "Nao encontrado" << endl;
    return 0;
}
