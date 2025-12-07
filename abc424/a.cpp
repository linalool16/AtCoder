# include <iostream>
# include <string>

using namespace std;

int main(){
    int a, b, c;
    cin >> a >> b >> c;
    if((a==b && a+b>c)||(b==c && b+c>a)||(c==a && c+a>b)) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}