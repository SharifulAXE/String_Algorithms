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

void solve() {

    // Code Here
    int n ; cin >> n ;


    string s; cin >>s;

    // we are thinkking the longest prefix and longest suffix matching subarray 

    // when I am find the string subarray but it is perfin and suffix or a string  to others string matching 

    //abababa # abababababacccababa

    vector<int>lps(n,0);

    int pref=0,suff=1;
    while(suff<n){

        if(s[pref]==s[suff]){
            pref++;
            lps[suff]=pref;
            suff++;
        }else{

        if(pref==0){
            lps[suff]=0;
            suff++;

        }
            else{
                pref=lps[pref-1];
            }

        }

    }

    for(int i=0; i<n;i++){
        cout<<lps[i]<<" ";
    }
    cout<<endl;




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