#include <iostream>
using namespace std;

struct No {
    int valor;
    No* prox;
};

No* tabela[10];

void inserir(int x) {
    int h = x % 10;
    tabela[h] = new No{x, tabela[h]};
}

bool buscar(int x) {
    for (No* p = tabela[x % 10]; p != NULL; p = p->prox)
        if (p->valor == x) return true;
    return false;
}

int main() {
    for (int i = 0; i < 10; i++) tabela[i] = NULL;
    inserir(12); inserir(22); inserir(32); inserir(42);

    if (buscar(22)) cout << "22 encontrado na posicao " << 22 % 10 << endl;
    else cout << "22 nao encontrado" << endl;
    return 0;
}
