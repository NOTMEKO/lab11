#include <iostream>
#include <utility>
using namespace std;

void parniobmenpovoz(int* arr, int n) {
    int shet =1;
    bool isSorted = false;

    while (!isSorted) {
        isSorted = true;

        for (int i = 1; i <= n - 2; i += 2) {
            if (arr[i] > arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                isSorted = false;
            }
        }
        for (int i = 0; i <= n - 2; i += 2) {
            if (arr[i] > arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                isSorted = false;
            }
        }
        cout << "Этап" << shet<<endl;
        shet++;
        for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
        cout << endl;
    }
}
void parniobmenpoub(int* arr, int n) {
    int shet =1;
    bool isSorted = false;

    while (!isSorted) {
        isSorted = true;

        for (int i = 1; i <= n - 2; i += 2) {
            if (arr[i] < arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                isSorted = false;
            }
        }
        for (int i = 0; i <= n - 2; i += 2) {
            if (arr[i] < arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                isSorted = false;
            }
        }
        cout << "Этап" << shet<<endl;
        shet++;
        for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
        cout << endl;
    }
}
