# include <iostream>
# include <string>
# include <vector>
# include <algorithm>
# include <cmath>

using namespace std;
using ll = long long;

int main(){
    vector<int> card(13, 0);
    for(int i=0; i<7; ++i) {
        int a; cin >> a;
        card[a-1]++;
    }
    sort(card.begin(), card.end());
    if(card[12]>=3 && card[11]>=2) cout << "Yes" << endl;
    else cout << "No" << endl;
    return 0;
}