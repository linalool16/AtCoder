# include <iostream>
# include <string>
# include <vector>
# include <algorithm>
# include <cmath>

using namespace std;
using ll = long long;

bool is_palindrome(int x, int b) {
    vector<int> s;
    while(x>0) {
        s.push_back(x%b);
        x /= b;
    }
    bool isok = true;
    for(int i=0; i<s.size()/2; ++i) {
        if(s[i] != s[s.size()-i-1]) {
            isok=false;
            break;
        }
    }
    return isok;
}

ll reverse_number(ll n) {
    ll rev = 0;
    while(n > 0) {
        rev = rev*10 + n%10;
        n /= 10;
    }
    return rev;
}

ll pow_(int base, int exponent) {
    if(exponent==0) return 1;
    else return base * pow_(base, exponent-1);
}

int main(){
    int a; cin >> a;
    ll n; cin >> n;

    vector<ll> x; // 10進数で回文になるやつの配列
    int digit = log10(n)+1;

    for(int len=1; len<=digit; ++len) {
        int half = (len+1)/2;
        for(ll i=pow_(10,half-1); i<pow_(10, half); ++i) {
            ll pal;
            if(len%2==0) {
                pal = i*pow_(10,half) + reverse_number(i);
            } else {
                pal = i*pow_(10,half-1) + reverse_number(i/10);
            }
            if(pal > n) break;
            x.push_back(pal);
        }
    }

    ll sum = 0;
    for(auto t : x) {
        if(t>n) break;
        if(is_palindrome(t, a)) sum += t;
    }

    cout << sum << endl;
    return 0;
}