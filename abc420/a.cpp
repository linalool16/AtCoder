# include <iostream>
# include <string>

using namespace std;

int main(){
    int x, y;
    cin >> x >> y;
    int ans = x+y;
    if(ans>12) ans -= 12;
    cout << ans << endl;
    return 0;
}