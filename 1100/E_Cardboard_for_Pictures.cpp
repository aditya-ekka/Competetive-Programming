#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long

using namespace std;

ll solve()
{
   ll n, c;
   cin >> n >> c;
   
   vector<ll> v(n);
   for(ll i=0; i<n; ++i){
      cin >> v[i];
   }
   
   auto totalArea = [&](ll x) -> __int128 {
      __int128 sum = 0;
      for(ll a : v){
         __int128 side = (__int128)a + 2 * x;
         sum += side * side;
      }
      return sum;
   };

   ll low = 0, high = 1000000000LL, ans = 0;
   while(low <= high){
      ll mid = low + (high - low) / 2;
      if(totalArea(mid) <= c){
         ans = mid;
         low = mid + 1;
      } else {
         high = mid - 1;
      }
   }

   return ans ; 
}

int main()
{
   int test;
   cin >> test;
   while(test--){
      cout << solve() << endl;
   }
}