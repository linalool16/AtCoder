# include <iostream>

using namespace std;

int main(){
    int N, K; cin >> N >> K;    

    cout << N * K * ( K + 1 + (N+1)*100) / 2 << endl;

    return 0;

}