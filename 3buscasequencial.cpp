#include <iostream>
using namespace std;

int busca(int v[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (v[i] == x) return i;
    return -1;
}

int main() {
    int v[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    cout << "Resultado: " << busca(v, 10, 55) << endl;
    return 0;
}
