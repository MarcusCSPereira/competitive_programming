#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define debug(x) cout << #x << " = " << x << endl
#define READVEC(n, v, TN, TV) TN n; cin >> n; vector<TV> v(n); for (TN i = 0; i < n; i++) cin >> v[i];
#define COUT(x) ({ cout << x << endl; return; })
typedef long long ll;
//typedef __int128 i128;

bool many_cases = true;

void solve(){
  ll x, y, k;
  cin >> x >> y >> k;

  ll gravetos_necessarios = k * y + k - 1;
  ll trocas_gravetos = (gravetos_necessarios + (x - 1) - 1) / (x - 1);
  ll total_trocas = trocas_gravetos + k;

  cout << total_trocas << endl;
}

int main(){
  ios_base::sync_with_stdio(0);cin.tie(0);
  ll t = 1;
  if(many_cases) cin >> t; while(t--) solve();
  return 0;
}