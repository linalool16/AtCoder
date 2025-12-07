# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;

int main(){
    int n, q; cin >> n >> q;
    vector<int> box(n+1, 0);
    vector<int> x(q);
    for(int i=0; i<q; ++i) cin >> x[i];

    for(int i=0; i<q; ++i) {
        if(x[i]>0) {
            box[x[i]]++;
            cout << x[i];
        } else if(x[i]==0) {
            int itr = 1, min = box[itr];
            for(int j=1; j<n+1; ++j) {
                if(min>box[j]) {
                    min = box[j];
                    itr = j;
                }
            }
            box[itr]++;
            cout << itr;
        }
        if(i<q-1) cout << " ";
        else cout << endl;
    }
    return 0;
}