#include <iostream>
using namespace std;

int main() {
    int v[] = {9, 7, 5, 3, 1, 2, 4, 6, 8, 0};
    int n = 10;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (v[j] > v[j + 1]) swap(v[j], v[j + 1]);

    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl;
    return 0;
}
