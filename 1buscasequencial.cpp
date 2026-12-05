#include <iostream>
using namespace std;

int main() {
    int v[] = {15, 8, 25, 7, 12, 18, 5, 9, 30, 3};
    int n = 10, x = 25;
    for (int i = 0; i < n; i++) {
        if (v[i] == x) {
            cout << "Encontrado no indice " << i << endl;
            return 0;
        }
    }
    cout << "Nao encontrado" << endl;
    return 0;
}
