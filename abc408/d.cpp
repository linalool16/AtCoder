#include <iostream>
#include <vector>
#include <bitset>
#include <algorithm>
#include <set>
using namespace std;

using ll = long long;
using pii = pair<int, int>;


int main() {
    int H, W;
    cin >> H >> W;
    vector A(H, vector<ll>(W));
    for (auto&& row : A)
        for (auto&& a : row)
            cin >> a;

    vector<unsigned> possible_domino{0};
    const unsigned domino_vertical = (1U << W) + 1, domino_horizontal = 3;



    cout << max_xor << endl;
    return 0;
}