# include <iostream>
# include <vector>
# include <algorithm>

using namespace std;

int main(){
    int N;
    cin >> N;
    vector<int> A(N);
    for(auto & a: A) cin >> a;
    sort(A.begin(), A.end());

    for(int x=N; x>=0; --x) {
        int cnt = 0;
        for(auto a : A) if(a>=x) cnt++;
        if(cnt >= x) {
            cout << x << endl;
            break;
        }
    }
    return 0;
}