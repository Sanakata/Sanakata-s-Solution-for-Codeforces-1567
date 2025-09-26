#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    unordered_map<char, char> a = {{'L', 'L'}, {'R', 'R'}, {'U', 'D'}, {'D', 'U'}};
    while(t--){
        int n; cin >> n;
        string ans = "";
        for(int i = 0; i < n; i++){
            char c; cin >> c;
            ans += a[c];
        }
        cout << ans << "\n";
    }
}
