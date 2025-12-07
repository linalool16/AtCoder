# include <iostream>

using namespace std;

int main(){
    int A, B, C, D;
    cin >> A >> B >> C >> D;

    if(A*100+B>C*100+D) cout << "Yes" << endl;
    else cout << "No" << endl;

    return 0;

}