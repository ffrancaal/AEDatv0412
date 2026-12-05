#include <iostream>
using namespace std;

int tabela[10];

void inserir(int x) {
    int h = x % 10;
    while (tabela[h] != -1) h = (h + 1) % 10; // sondagem linear
    tabela[h] = x;
}

int buscar(int x) {
    int h = x % 10;
    for (int i = 0; i < 10; i++) {
        if (tabela[h] == -1) return -1;
        if (tabela[h] == x) return h;
        h = (h + 1) % 10;
    }
    return -1;
}

int main() {
    for (int i = 0; i < 10; i++) tabela[i] = -1;
    inserir(17); inserir(27); inserir(37); inserir(47); inserir(57);

    int pos = buscar(37);
    if (pos != -1) cout << "37 encontrado na posicao " << pos << endl;
    else cout << "37 nao encontrado" << endl;
    return 0;
}
