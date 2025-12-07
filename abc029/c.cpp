# include <iostream>
# include <string>

using namespace std;

int N;

void dfs(string s) {
    if(s.length()==N) cout << s << endl;
    else for(char ch='a'; ch<='c'; ++ch) dfs(s+ch);
}

int main() {
    cin >> N;
    dfs("");

    return 0;
}