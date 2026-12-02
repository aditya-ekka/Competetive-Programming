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

int  adie () {
   int x, y, m;
   cin >> x >> y >> m;
   string s;
   cin >> s;

   int ans = x + y;
   int original = ans;

   h(i, 0, m) {
      if (s[i] == '+') {
         if ( y > 0) {
            ++y;
            ++ans;
         } else {
            if (x > 0) {
               --x;
               ++y;
            } else {
               ++x;
               ++ans;
            }
         }
      } else {
         if (y > 1) {
            --y;
            ++x;
         } else if (x > 0) {
            --x;
            --ans;
         } else if (y > 0) {
            --y;
            ++x;
         } else {
            break;
            // return original;
         }
      }

      original = max (original, ans);
   }

   return original;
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