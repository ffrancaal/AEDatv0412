#include <iostream>
using namespace std;

int main() {
    int v[] = {42, 33, 60, 15, 75, 12, 25, 90, 1, 6};
    int n = 10;
    for (int i = 0; i < n - 1; i++) {
        int maior = i;
        for (int j = i + 1; j < n; j++)
            if (v[j] > v[maior]) maior = j;
        swap(v[i], v[maior]);
    }

    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl;
    return 0;
}
