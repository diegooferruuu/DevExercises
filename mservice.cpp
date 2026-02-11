#include <iostream>
#include <map>
#include <set>
#include <vector>

using namespace std;

map<int, set<int>> dependencias;
set<int> visitando;
set<int> visitado;

int dfs(int microservicio) {
    if(visitando.count(microservicio)) {
        return -1;
    }
    
    if(visitado.count(microservicio)) {
        return 0;
    }
    
    visitando.insert(microservicio);
    visitado.insert(microservicio);
    
    int contador = 1; 
    
    for(int dep : dependencias[microservicio]) {
        int resultado = dfs(dep);
        if(resultado == -1) {
            return -1; 
        }
        contador += resultado;
    }
    
    visitando.erase(microservicio);
    return contador;
}

int main() {
    int N, Q;
    cin >> N >> Q;
    
    for(int i = 1; i <= N; i++) {
        dependencias[i] = set<int>();
    }
    
    for(int i = 0; i < Q; i++) {
        char operacion;
        cin >> operacion;
        
        if(operacion == 'A') {
            int m1, m2;
            cin >> m1 >> m2;
            dependencias[m1].insert(m2);
        }
        else if(operacion == 'R') {
            int m1, m2;
            cin >> m1 >> m2;
            dependencias[m1].erase(m2);
        }
        else if(operacion == 'D') {
            int m1;
            cin >> m1;
            
            visitando.clear();
            visitado.clear();
            
            int resultado = dfs(m1);
            cout << resultado << endl;
        }
    }
    
    return 0;
}

