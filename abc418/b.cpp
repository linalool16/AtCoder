# include <iostream>
# include <iomanip>

using namespace std;
using ll = long long;

int main(){
    string s; cin >> s;
    int l = s.length();
    double max = 0;
    
    for(int i=0; i<l; ++i) {
        for(int j=i; j<l; ++j) {
            if(j-i<2 || s[i]!='t' || s[j]!='t') continue;
//            cout << "i=" << i << ",j=" << j << endl;
            int cnt = 0;
            for(int k=i; k<=j; ++k) if(s[k]=='t') cnt++;
//            cout << cnt << endl;
            double tmp = (double)(cnt-2) / (j-i-1);
//            cout << tmp << endl;
            if(tmp > max) max = tmp;
        }
    }
    cout << fixed << setprecision(15) << max << endl;
    return 0;
}