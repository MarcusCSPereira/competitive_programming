# Competitive Programming Notebook

Caderno pessoal de programação competitiva em C++, com o LeetCode em Python. As soluções ficam agrupadas por plataforma (Codeforces, LeetCode e ICPC) e por aula.

Perfil de competição: [ICPC ID B9GB7UBU9KIC](https://icpc.global/ICPCID/B9GB7UBU9KIC). Participação na fase sub-regional de 2026.

## Plataformas

![Codeforces](https://img.shields.io/badge/Codeforces-marcuscspereira-1F8ACB?logo=codeforces&logoColor=white)

## Estrutura


| Pasta                                       | Conteúdo                                                                          |
| ------------------------------------------- | --------------------------------------------------------------------------------- |
| `codeforces/rating_*/`                      | Problemas do Codeforces, um arquivo por questão, separados por rating             |
| `codeforces/contest/`                       | Contests de diferentes Divs                                                       |
| `codeforces/streak-keeper/`                 | Problemas resolvidos para manter a streak                                         |
| `leet_code/`                                | Problemas do LeetCode por dificuldade, em Python                                  |
| `ICPC/`                                     | Problemas de ICPC                                                                 |
| `aulas/programacao_competitiva/`            | Exercícios de aula (STL, greedy, grafos, DP, teoria dos números)                  |
| `aulas/programacao_competitiva/avaliacoes/` | Listas, warmups e provas                                                          |
| `aulas/CS50/`                               | Exercícios do curso CS50, de Harvard, separados da programação competitiva        |
| `cards-estudo/`                             | Cards de estudo para o Anki                                                       |
| `template.cpp`                              | Ponto de partida de I/O e macros                                                  |


O nome de cada solução segue `nome_do_problema-id.cpp` quando o id da questão existe.

## Template

O arquivo usado em contest é o [template.cpp](template.cpp):

```cpp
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

}

int main(){
  ios_base::sync_with_stdio(0);cin.tie(0);
  ll t = 1;
  if(many_cases) cin >> t; while(t--) solve();
  return 0;
}
```

`many_cases` fica `true` quando o problema tem vários casos de teste.

## Ambiente

- **Linguagem:** C++17 (Python no LeetCode)
- **Compilador:** `g++` (GCC)

Checagem local, com avisos:

```bash
g++ -Wall -Wextra -Wshadow -std=c++17 solution.cpp -o solution
```

Compilação no estilo de contest:

```bash
g++ -O2 -std=c++17 solution.cpp -o solution
```

## Cards de estudo

O método de leitura dos cadernos Goodnotes, o cursor de retomada e a preparação
dos cards para Anki ficam em [cards-estudo/README.md](cards-estudo/README.md).
Os cards autorais serão guardados nessa pasta; o histórico de revisão fica no Anki.

