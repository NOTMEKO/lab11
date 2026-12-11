#include <iostream>
using namespace std;
void shellpovoz(int* v, int n) {
int i, j, gap, temp, shet=1;
int num = 0;
for (gap = n / 2; gap > 0; gap /= 2) {
    for (i = gap; i < n; i++)
        for (j = i - gap; j >= 0 && v[j] > v[j + gap]; j -= gap)
        {
            temp = v[j];
            v[j] = v[j + gap];
            v[j + gap] = temp;
            num++;
        }
        cout << "Этап: " << shet;
        shet++;
        for (int k = 0; k < n; k++)
        cout << v[k] << " ";
    cout << endl;
    }
}
void shellpoub(int* v, int n) {
int i, j, gap, temp, shet =1;
int num = 0;
for (gap = n / 2; gap > 0; gap /= 2) {
    for (i = gap; i < n; i++)
        for (j = i - gap; j >= 0 && v[j] < v[j + gap]; j -= gap)
        {
            temp = v[j];
            v[j] = v[j + gap];
            v[j + gap] = temp;
            num++;
        }
        cout << "Этап: " << shet;
        shet++;
        for (int k = 0; k < n; k++)
        cout << v[k] << " ";
    cout << endl;
    }
}