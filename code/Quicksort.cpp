#include <bits/stdc++.h>
using namespace std;


int partition(vector<double>& a, int low, int high) {
    double pivot = a[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[high]);
    return i + 1;
}

void quickSort(vector<double>& a, int low, int high) {
    if (low < high) {
        int pi = partition(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int main() {
    #define TASK  "0"
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);srand(time(0)); 
    if(fopen(TASK".inp","r"))
    {
        freopen(TASK".inp" ,"r",stdin) ; freopen(TASK".out" ,"w",stdout);
    }

    int n;
    cin >> n;
    vector<double> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    auto start = chrono::high_resolution_clock::now();
    quickSort(a, 0, n - 1);
    auto end = chrono::high_resolution_clock::now();

    cout << "time (ms): "
         << chrono::duration_cast<chrono::milliseconds>(end - start).count();
}
