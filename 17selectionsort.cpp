#include <iostream>
using namespace std;

int main() {
    int v[] = {5, 4, 3, 2, 1, 6, 7, 8, 9, 10};
    int n = 10, trocas = 0;
    for (int i = 0; i < n - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < n; j++)
            if (v[j] < v[menor]) menor = j;
        if (menor != i) {
            swap(v[i], v[menor]);
            trocas++;
        }
    }

    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl << "Trocas: " << trocas << endl;
    return 0;
}
