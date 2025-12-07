# include <iostream>
# include <string>
# include <map>

using namespace std;

int main(){
    map<string, int> mp;
    mp.insert(make_pair("Ocelot", 1));
    mp.insert(make_pair("Serval", 2));
    mp.insert(make_pair("Lynx", 3));
    string x, y;
    cin >> x >> y;
    if(mp.at(x) < mp.at(y)) cout << "No" << endl;
    else cout << "Yes" << endl;
    return 0;
}