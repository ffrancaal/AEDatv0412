#include <iostream>
using namespace std;

int main() {
    int v[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = 10, passadas = 0;
    for (int i = 0; i < n - 1; i++) {
        bool trocou = false;
        passadas++;
        for (int j = 0; j < n - 1 - i; j++)
            if (v[j] > v[j + 1]) {
                swap(v[j], v[j + 1]);
                trocou = true;
            }
        if (!trocou) break; // ja esta ordenado
    }

    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl << "Passadas: " << passadas << endl;
    return 0;
}
