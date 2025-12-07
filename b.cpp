# include <iostream>
# include <vector>

using namespace std;

int func(int x) {
    int y=0;
    while(x>0) {
        y += x%10;
        x /= 10;
    }
    return y;
}

int main(){
    int n; cin >> n;
    vector<int> a(101);
    a[0] = 1;

    for(int i=1; i<=n; ++i) {
        for(int j=0; j<i; ++j) a[i] += func(a[j]);
    }
    cout << a[n] << endl;
    return 0;
}