#include <iostream>
using namespace std;

int main() {
    int v[] = {9, 8, 3, 4, 7, 6, 1, 2, 5, 0};
    int n = 10;

    // separa os pares, ordena e devolve nas mesmas posicoes
    int pares[10], pos[10], k = 0;
    for (int i = 0; i < n; i++)
        if (v[i] % 2 == 0) {
            pares[k] = v[i];
            pos[k] = i;
            k++;
        }

    for (int i = 1; i < k; i++) {
        int chave = pares[i], j = i - 1;
        while (j >= 0 && pares[j] > chave) {
            pares[j + 1] = pares[j];
            j--;
        }
        pares[j + 1] = chave;
    }

    for (int i = 0; i < k; i++) v[pos[i]] = pares[i];

    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl;
    return 0;
}
