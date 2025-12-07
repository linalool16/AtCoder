# include <iostream>
# include <vector>

using namespace std;

int main(){
    int n; cin >> n;
    vector<int> s(n);
    s[0] = 0;
    for(int i=1; i<n; ++i) {
        cin >> s[i];
        s[i] += s[i-1];
    }

    for(int i=0; i<n-1; ++i) {
        for(int j=i+1; j<n; ++j) {
            cout << s[j] - s[i];
            if(j<n-1) cout << " ";
            else cout << endl;
        }
    }

    return 0;
}