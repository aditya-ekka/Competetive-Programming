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

x + y + z = s
x z = y

mnmnmnmnmnmnmnmnm CODE HERE nmnmnmnmnmnmnmnmnmnmnm***/

ll  adie () {
   int n;
   cin >> n;
   vi v(n);
   scan(v);


   map<ll, ll> freq;
   ll eligible = n - 2;
   ll cnt = 0;
   ll pre = 0;

   for (int i=0; i<n-2; ++i) {
      pre += v[i]; //x
      ++freq[pre];
   }


   ll s = pre + v[n-2] + v[n-1];
   ll post = 0;


   for (int i=n-1; i>1; --i) {
      post += v[i];

      if (post == - 1) {
         if (s == post) {
            cnt += eligible;
         }
      } else {
         if ((s - post) % (1 + post) == 0) {
            ll t = (s - post) / (1 + post);

            cnt += freq[t];
         }
      }

      --freq[pre];
      --eligible;
      pre -= v[i - 2];
   }  

   return cnt;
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