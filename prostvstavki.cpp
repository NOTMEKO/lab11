#include <iostream>
using namespace std;
void vstavpovoz(int* arr, int n)
{
    int counter=0;
    for (int i = 1; i < n; i++) {
        for (int j = i; j > 0 && arr[j - 1] > arr[j]; j--) {
            counter++;
            int tmp=arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = tmp;
            for (int k = 0; k < n; k++) {
                cout << arr[k] << ' ';
            }
            cout << endl;
        }
    }
    cout << "Перестановок: " << counter << endl;
}
void vstavpub(int* arr, int n)
{
    int counter=0;
    for (int i = 1; i < n; i++) {
        for (int j = i; j > 0 && arr[j - 1] < arr[j]; j--) {
            counter++;
            int tmp=arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = tmp;
            for (int k = 0; k < n; k++) {
                cout << arr[k] << ' ';
            }
            cout << endl;
        }
    }
    cout << "Перестановок: " << counter << endl;
}