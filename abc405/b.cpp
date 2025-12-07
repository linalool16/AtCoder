# include <iostream>
# include <string>
# include <bits/stdc++.h>
# include <algorithm>

using namespace std;

int main(){
    int N, M;
    cin >> N >> M;

    vector<int> A(N);
    vector<int> B(M);
    int count=0;

    for(auto& x : A) cin >> x;

    for(int i=0; i<N; i++) {
        if(B[A[i]-1] == 0) count++;
        B[A[i]-1] += 1;

        if(count == M) {
            cout << N - i << endl;
            return 0;
        }
    }

    cout << '0' << endl;

    return 0;
}