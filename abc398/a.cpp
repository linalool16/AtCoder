# include <iostream>
# include <string>

using namespace std;
using ll = long long;

int main(){
    int n;
    cin >> n;
    if(n%2==0) {
        cout << string(n/2-1, '-') << string(2, '=') << string(n/2-1, '-') << endl;
    } else {
        cout << string(n/2, '-') << string(1, '=') << string(n/2, '-') << endl;
    }
    return 0;
}