# include <iostream>
# include <vector>
using namespace std;
using ll = long long;

void dfs() {

}

int main(){
    int n, Q; cin >> n >> Q;
    vector<int> a(n);
    for(int i=0; i<n; ++i) a[i] = i+1;
    int itr = 0;
    for(int q=0; q<Q; ++q) {
        int c; cin >> c;
        if(c==1) {
            int p, x; cin >> p >> x;
            a[(p-1+itr)%n] = x;
        } else if(c==2) {
            int p; cin >> p;
            cout << a[(p-1+itr)%n] << endl;
        } else if(c==3) {
            int k; cin >> k;
            itr += k;
            itr %= n;
        }
    }

    return 0;
}