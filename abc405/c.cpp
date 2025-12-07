# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int N; cin >> N;
    vector<int> A(N);
    vector<ll> B(N);

    ll ans = 0;

    for(auto& x : A) cin >> x;
    B[N-1] = 0;
    for(int i=N-2; i>=0; i--) {
        B[i] = B[i+1] + A[i+1];
    }
    for(int i=0; i<N-1; i++) {
        ans += A[i] * B[i];
    }

    cout << ans << endl;

    return 0;
}