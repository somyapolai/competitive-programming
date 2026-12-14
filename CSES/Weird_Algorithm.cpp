/*
    11/12/2026
    somyapolai
*/
 
#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
#include <array>
#include <map>
#include <string>
#include <iterator>
using namespace std;
 
using ll = long long;           
using ull = unsigned long long; 
using ld = long double;         
using i28 = __int128_t;         
 
// Pair Shortcuts
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using pi28 = pair<i28, i28>;
 
// 3. Vector Shortcuts
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;
using vvi = vector<vi>;
using vvll = vector<vll>;
 
// Common Macros & Constants
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
 
// for yes/no
void yes() { cout << "YES\n"; }
void no() { cout << "NO\n"; }
 
/*
    if(n%2 == 0){
        n/2;
    }if(n%2 != 0; n<1){
        3*n +1;
    }
 
    when n == 1;    (end)
*/
 
void solved() {
    ll n;
    cin >> n;
    cout<<n<<"\n";
    while(n!=1){                   //n +ve
        if(n%2 == 0){           //
            n = n/2;
            cout<<n<<'\n';
        }else{n=3*n + 1;cout<<n<<'\n';}
    }
}
 
int main(){
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    //cin >> t;   //for more then 1++ cases;
    while (t--) {
        solved();
    }
    return 0;
}
