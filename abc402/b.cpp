# include <iostream>
# include <queue>

using namespace std;

int main(){
    int q; cin >> q;
    queue<int> que;
    for(int i=0; i<q; ++i) {
        int y; cin >> y;
        if(y==1) {
            int x; cin >> x;
            que.push(x);
        } else if(y==2) {
            cout << que.front() << endl;
            que.pop();
        }
    }
    return 0;
}