# include <iostream>
# include <bits/stdc++.h>
# include <vector>

using namespace std;
using ll = long long;

int main(){
    int N; ll K, x, y;
    vector<pair<ll, ll>> a;

    cin >> N >> K;

    for(int i=0; i<N; i++) {
        cin >> x >> y;
        a.push_back({x, y});
    }

    sort(a.begin(), a.end());
    for(int i=0; i<N; i++) {
        if(a[i].first > K) break;
        K += a[i].second;
    }

    cout << K << endl;

    return 0;

}