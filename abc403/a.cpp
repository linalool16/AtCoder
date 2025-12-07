# include <iostream>
# include <string>
# include <vector>

using namespace std;

int main(){
    int N; cin >> N;
    vector<int> A(N);
    for(auto& x : A) cin >> x;
    int sum=0;
    for(int i=0; i<N; ++i) if(i%2==0) sum+=A[i];
    cout << sum << endl;
    return 0;
}