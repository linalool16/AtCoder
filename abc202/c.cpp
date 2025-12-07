
# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int N; cin >> N;
    vector<int> A(N), B(N), C(N), count(N);
    for(auto& x : A) { cin >> x; x--; }
    for(auto& x : B) { cin >> x; x--; }
    for(auto& x : C) { cin >> x; x--; }

    for(int i=0; i<N; i++) count[B[C[i]]] += 1;

    ll ans=0;
    for(int i=0; i<N; i++) ans += count[A[i]];

    cout << ans << endl;
    
    return 0;
}