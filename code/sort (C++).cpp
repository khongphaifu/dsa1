#include <bits/stdc++.h>
using namespace std;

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
    sort(a.begin(), a.end());   
    auto end = chrono::high_resolution_clock::now();

    cout << "Thời gian (ms): "
         << chrono::duration_cast<chrono::milliseconds>(end - start).count();
}
