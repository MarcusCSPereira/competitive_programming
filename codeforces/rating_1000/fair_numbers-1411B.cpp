#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define debug(x) cout << #x << " = " << x << endl
#define READVEC(n, v, TN, TV) TN n; cin >> n; vector<TV> v(n); for (TN i = 0; i < n; i++) cin >> v[i];
#define COUT(x) ({ cout << x << endl; return; })
typedef long long ll;
//typedef __int128 i128;

bool many_cases = true;

bool isfair(ll n){
  ll num = n;
  while(num != 0){
    int x = num % 10;
    if(x != 0 && n % x != 0){
      return false;
    }
    num/=10;
  }
  return true;
}

void solve(){
  ll n; cin >> n;
  while(!isfair(n)){
    n+=1;
  }
  COUT(n);
}

int main(){
  ios_base::sync_with_stdio(0);cin.tie(0);
  ll t = 1;
  if(many_cases) cin >> t; while(t--) solve();
  return 0;
}