#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define debug(x) cout << #x << " = " << x << endl
#define READVEC(n, v, TN, TV) TN n; cin >> n; vector<TV> v(n); for (TN i = 0; i < n; i++) cin >> v[i];
#define COUT(x) ({ cout << x << endl; return; })
typedef long long ll;
//typedef __int128 i128;

bool many_cases = false;

void solve(){
  int n; cin >> n;
  unordered_set<int> _set;
  for(int i=0;i<2;i++){
    int temp; cin >> temp;
    for(int j=0;j<temp;j++){
      int x; cin >> x;
      _set.insert(x);
    }
  }
  if((int)_set.size() == n) COUT("I become the guy.");
  COUT("Oh, my keyboard!");
}

int main(){
  ios_base::sync_with_stdio(0);cin.tie(0);
  ll t = 1;
  if(many_cases) cin >> t; while(t--) solve();
  return 0;
}