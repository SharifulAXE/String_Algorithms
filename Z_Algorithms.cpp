/*
In The Name Of Allah

From Dust I Have Come I Will be Dust

Author: Md. Shariful Islam Sijan
*/

#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define int long long
#define yes cout << "YES" << nl;
#define no cout << "NO" << nl;
#define vi vector<int>
#define ip(x) for(auto &it : x) cin >> it
#define all(x) x.begin(),x.end()

// Function are here

//Z function
vector<int> z_function(string s) {
    int n = s.size();
    vector<int> z(n, 0);

    int L = 0, R = 0;

   for(int i = 1; i < n; i++) {

    // Case 1: outside
    if(i > R) {
        while(i + z[i] < n && s[z[i]] == s[i + z[i]]) {
            z[i]++;
        }
        L = i;
        R = i + z[i] - 1;
    }

    // Case 2: inside
    else {
        z[i] = min(R - i + 1, z[i - L]);

        while(i + z[i] < n && s[z[i]] == s[i + z[i]]) {
            z[i]++;
        }

        if(i + z[i] - 1 > R) {
            L = i;
            R = i + z[i] - 1;
        }
    }
}

    return z;
}




void solve() {

    // Code Here
 
    string text, pattern;
    cin >> text >> pattern;

    // combine string
    string s = pattern + "$" + text;

    vector<int> z = z_function(s);

    int p_len = pattern.size();

    for(int i = 0; i < s.size(); i++) {
        if(z[i] == p_len) {
            cout << "Pattern found at index: " << i - p_len - 1 << "\n";
        }
    }

   



}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc = 1;
    cin >> tc;
    while(tc--){
        solve();
    }
}

/**
░█████╗░░░░░░░░░░░░░░░
██╔══██╗░░██╗░░░░██╗░░
██║░░╚═╝██████╗██████╗
██║░░██╗╚═██╔═╝╚═██╔═╝
╚█████╔╝░░╚═╝░░░░╚═╝░░
░╚════╝░░░░░░░░░░░░░░░
**/