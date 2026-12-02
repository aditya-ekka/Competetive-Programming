#include<bits/stdc++.h>
using namespace std;

using ll  = long long;
using vi  = vector <long long>;
using vll = vector <ll>;
using pii = pair <long long, long long>;
using pll = pair <ll, ll>;
using mii = map <long long, long long>;
using mll = map <ll, ll>;

#define all(x)       (x).begin(), (x).end()
#define rall(x)      (x).rbegin(), (x).rend()
#define h(i, a, b)   for(ll i=a; i<b; ++i)
#define hr(i, a, b)  for(ll i=a; i>=b; --i)
#define H(it, m)     for(auto it=m.begin(); it != m.end(); ++it)

#define pb emplace_back
#define ff first
#define ss second

constexpr long long INF = 1e9;
constexpr long long MOD = 1e9 + 7;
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
void brute()
{
   long long  n, x, h;
   cin >> n >> x;
   long long  ar[n];
   for(long long  i=0; i<n; i++) cin >> ar[i];

   if(n==1){
      cout << x + ar[0] << endl;
      return;
   }

   sort(ar, ar+n);
   long long  i=0, sum=0;

   while (i<n-1){
      i++;
      sum += i * (ar[i] - ar[i-1]);
      // cout << sum << " " ;
      if(sum > x){
         sum -= i * (ar[i] - ar[i-1]);
         i--;
         break;
      }
   }

   if(i==0) i=1;

   h = ar[i];
   if(x>sum){
      h += (x-sum) / i;
   }

   cout << ar[i] << " " <<  h << endl;
   cout << endl;
}

ll  adie () {
   long long n, x;
   cin >> n >> x;
   vi v(n);
   scan (v);

   sort (all(v));

   ll ans = 0;
   long long h = * min_element(all(v));

   long long i = 0;
   long long j = 0;
   long long width = 0;
   
   while (j < n && ans < x) {

      // cout << h << ':'<< ans << ' '; //

      j = i;
      while (j < n && v[j] == v[i]) ++j;

      if (j == n) break;
      
      long long wid = j - i;
      long long hgt = v[j] - v[i];

      width += wid;
      long long vol = width * hgt;
      
      if (vol + ans <= x) {
         ans += vol;
         h += hgt;

         i = j;
      } else {
         //fraction of its
         long long req = x - ans;
         long long new_hgt = req / width;

         h += new_hgt;
         // ans = new_hgt * width;

         return h;
      }
      
   }
   // cout << h << ' '; //

   long long req = x - ans;
   long long new_hgt = req / n;

   h += new_hgt;
   // ans = new_hgt * n;

   return h;
}



int main(){
   ios::sync_with_stdio(false);
   cin.tie(nullptr);

   long long TC;
   cin >> TC;

   while (TC--){
      cout << adie() << nl;
   }

   return 0;
}