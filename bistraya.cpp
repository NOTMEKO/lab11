#include <iostream>
#include <utility>
#include <vector>
using namespace std;


void quickpovoz(int* v, int n) {
    int shet = 0;
    vector<pair<int, int>> stack;
    stack.push_back({0, n - 1});

    while (!stack.empty()) {
        int lo = stack.back().first;
        int hi = stack.back().second;
        stack.pop_back();

        if (lo >= hi)
            continue;

        int pivot = v[hi];
        int i = lo - 1;
        for (int j = lo; j < hi; j++)
            if (v[j] < pivot)
                swap(v[++i], v[j]);
        swap(v[i + 1], v[hi]);
        int p = i + 1;

        shet++;
        cout << "Этап " << shet << ":" << endl;
        for (int k = 0; k < n; k++)
        cout << v[k] << " ";
    cout << endl;

        stack.push_back({lo, p - 1});
        stack.push_back({p + 1, hi});
    }
}

void quickpoub(int* v, int n) {
    int shet = 0;
    vector<pair<int, int>> stack;
    stack.push_back({0, n - 1});

    while (!stack.empty()) {
        int lo = stack.back().first;
        int hi = stack.back().second;
        stack.pop_back();

        if (lo >= hi)
            continue;

        int pivot = v[hi];
        int i = lo - 1;
        for (int j = lo; j < hi; j++)
            if (v[j] > pivot)
                swap(v[++i], v[j]);
        swap(v[i + 1], v[hi]);
        int p = i + 1;

        shet++;
        cout << "Этап " << shet << ":" << endl;
       for (int k = 0; k < n; k++)
        cout << v[k] << " ";
    cout << endl;

        stack.push_back({lo, p - 1});
        stack.push_back({p + 1, hi});
    }
}