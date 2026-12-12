/*
    12/12/2026
    somyapolai
    problem 2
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
    1 2 3 5 8 13 21 34 55 89
*/

void solved() {
    ll z = 0;
    int a = 4000000;
    int x = 0;
    int y = ++x;
    while(x+y<=a){  
        int p = y;        // 1 2 3 4 5 6 7
        y = x + y;              // 1 2 5
        x = p;
        if(y%2==0){
            z += y;
        }
    }
    cout<<z;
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