# include <iostream>
# include <string>

using namespace std;

int main(){
    int x, c;
    cin >> x >> c;
    int ans =x/(1000 + c);
    ans *= 1000; 
    cout << ans << endl;
    return 0;
}