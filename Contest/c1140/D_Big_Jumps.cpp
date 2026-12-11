#include<bits/stdc++.h>
using namespace std;

using ll  = long long;
using vi  = vector <int>;
using vll = vector <ll>;
using pii = pair <int, int>;
using pll = pair <ll, ll>;
using mii = map <int, int>;
using mll = map <ll, ll>;

#define all(x)       (x).begin(), (x).end()
#define rall(x)      (x).rbegin(), (x).rend()
#define h(i, a, b)   for(ll i=a; i<b; ++i)
#define hr(i, a, b)  for(ll i=a; i>=b; --i)
#define H(it, m)     for(auto it=m.begin(); it != m.end(); ++it)

#define pb emplace_back
#define ff first
#define ss second

constexpr int INF = 1e9;
constexpr int MOD = 1e9 + 7;
constexpr ll LINF = 1e18;
constexpr char nl = '\n';

template <typename T>
void print (const T& c) {
   for (const auto& x: c)
      cout << x << " ";
   cout << "\n";
}

template <typename T>
void scan (T& c) {
   for (auto& x : c)
      cin >> x;
}

void print (bool x) {
   cout << (x ? "YES\n" : "NO\n");
}

/***wuwuwuwuwuwuwuw NOTE uwuwuwuwuwuwuwuwuwuwuwu



mnmnmnmnmnmnmnmnm CODE HERE nmnmnmnmnmnmnmnmnmnmnm***/

bool sameDir (char A, char B) {
   if (
      (A == 'L' && B == 'R') ||
      (B == 'L' && A == 'R') ||
      (A == 'U' && B == 'D') ||
      (B == 'U' && A == 'D')
   ) {
      return true;
   }

   return false;
}


ll  adie () {
   int n;
   cin >> n;
   string s;
   cin >> s;

   ll ans = 0;
   ll t = 2;

   h (i, 1, n) {

      // cout << t << ' ';

      if (s[i] == s[i - 1]) {
         t++;
      } else if (sameDir(s[i], s[i - 1])) {
         ans += t-1;
         t++ ;
      } else {
         t = 2;
      }

      // cout << '=' << ans <<  ' ';

   }

   return ans;
}



int main(){
   ios::sync_with_stdio(false);
   cin.tie(nullptr);

   int TC;
   cin >> TC;

   while (TC--){
      cout << adie() << nl;
   }

   return 0;
}