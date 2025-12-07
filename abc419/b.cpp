# include <iostream>
# include <vector>

using namespace std;
using ll = long long;

int main(){
    int Q; cin >> Q;
    vector<int> ball(100, 0);
    for(int q=0; q<Q; ++q) {
        int t; cin >> t;
        if(t==1) {
            int x; cin >> x;
            ball[x-1]++;
        } else if(t==2) {
            int min=100;
            int l;
            for(int i=0; i<100; ++i) {
                if(ball[i]!=0) {
                    l = i;
                    min = ball[i];
                    break;
                }
            }
            cout << l+1 << endl;
            ball[l]--;
        }
    }
    return 0;
}