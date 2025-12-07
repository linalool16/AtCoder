# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    vector<int> a(n), p(n);
    for(int i=0; i<n; ++i) {
        cin >> a[i];
        p[i] = i+1;
    }
	do {
        bool check = true;
        for(int i=0; i<n; ++i) if(a[i]!=-1 && a[i]!=p[i]) check = false;
        if(check) {
            cout << "Yes" << endl;
            for(int i=0; i<n; ++i) cout << p[i] << " \n"[i+1==n];
            return 0;
        }
	} while (next_permutation(p.begin(), p.end()));

    cout << "No" << endl;
    return 0;
}