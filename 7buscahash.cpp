#include <iostream>
using namespace std;

int main() {
    int tabela[10];
    for (int i = 0; i < 10; i++) tabela[i] = -1;

    int v[] = {15, 25, 35, 45, 55};
    for (int i = 0; i < 5; i++) {
        int h = v[i] % 10;
        if (tabela[h] == -1) tabela[h] = v[i];
        else cout << "Colisao ao inserir " << v[i] << " na posicao " << h << endl;
    }

    for (int i = 0; i < 10; i++)
        cout << i << ": " << tabela[i] << endl;
    return 0;
}
