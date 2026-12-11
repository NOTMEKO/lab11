#include <iostream>
using namespace std;

void kvapoub(int* v, int n) {
    int shet = 0;
    for (int i = 0; i < n - 1; i++) {
        int idx = i;
        for (int j = i + 1; j < n; j++)
            if (v[j] > v[idx])
                idx = j;
        if (idx != i)
            swap(v[i], v[idx]);
        shet++;
        cout << "Этап " << shet << ":" << endl;
        for (int k = 0; k < n; k++)
        cout << v[k] << " ";
    cout << endl;
}
    }


void kvapovoz(int* v, int n) {
    int shet = 0;
    for (int i = 0; i < n - 1; i++) {
        int idx = i;
        for (int j = i + 1; j < n; j++)
            if (v[j] < v[idx])
                idx = j;
        if (idx != i)
            swap(v[i], v[idx]);
        shet++;
        cout << "Этап " << shet << ":" << endl;
         for (int k = 0; k < n; k++)
        cout << v[k] << " ";
    cout << endl;
    }
}