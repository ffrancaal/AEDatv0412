#include <iostream>
using namespace std;

int main() {
    int v[] = {29, 10, 14, 37, 13, 40, 2, 7, 5, 18};
    int n = 10;
    for (int i = 0; i < n - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < n; j++)
            if (v[j] < v[menor]) menor = j;
        if (menor != i) {
            swap(v[i], v[menor]);
            for (int k = 0; k < n; k++) cout << v[k] << " ";
            cout << endl;
        }
    }
    return 0;
}
