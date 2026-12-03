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
  ll a, b; cin >> a >> b;
  ll ra=a, rb=b;
  // Obtenho o número impar que resta após dividirmos a e b por 2.
  while(ra % 2 == 0){ra/=2;}
  while(rb % 2 == 0){ rb/=2;}
  // Se esse número impar for diferentes é impossivel apenas com números multiplos de 2 igualarmos o valor.
  if(ra != rb){
    COUT(-1);
  }else{
    // sendo igual, pegamos apenas a parte de A e B sem o número ímpar.
    a /= ra;
    b /= rb;
    // Usamos o método log, para achar qual o expoente de 2 em cada um. Ou seja, quantos 2*2 temos em a e b.
    a = log2(a);
    b = log2(b);

    //Pegamos essa diferença, que vai ser o numero de vezes que usamos o 2, dividimos por 3, que seria o mesmo de ao invés de usar 2, usar o 8, e arredondamos pra cima, pois se não der pra forma 3, vai sobrar uma operação possivel, que é usar ou o 4 ou o 2.
    ll ans = ceil(abs(a-b)/3.0);
    cout << ans << endl;
  }
}

int main(){
  ios_base::sync_with_stdio(0);cin.tie(0);
  ll t = 1;
  if(many_cases) cin >> t; while(t--) solve();
  return 0;
}