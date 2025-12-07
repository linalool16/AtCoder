# include <iostream>
# include <vector>

using namespace std;

int main(){
    int N, M; cin >> N >> M;
    int a, sum = 0;
    for(int i=0; i<N; ++i) {
        cin >> a;
        sum += a;
    }

    if(M < sum) cout << "No" << endl;
    else cout << "Yes" << endl;

    
    return 0;
}