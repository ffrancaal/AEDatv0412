#include <iostream>
using namespace std;

int main() {
    int v[] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};
    int ini = 0, fim = 9, x = 27;
    while (ini <= fim) {
        int meio = (ini + fim) / 2;
        if (v[meio] == x) { ini = meio; break; }
        if (v[meio] < x) ini = meio + 1;
        else fim = meio - 1;
    }
    cout << "Posicao de insercao: " << ini << endl;
    return 0;
}
