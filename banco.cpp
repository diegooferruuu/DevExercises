#include <iostream>
#include <vector>
#include <queue>
#include <map>

using namespace std;

struct Cliente {
    int minutoLlegada;
    char tipo;
    int id;
};

int main() {
    int N;
    cin >> N;
    
    vector<Cliente> clientes(N);
    for(int i = 0; i < N; i++) {
        cin >> clientes[i].minutoLlegada >> clientes[i].tipo;
        clientes[i].id = i;
    }
    
    vector<bool> atendido(N, false);
    int tiempoCaja1 = 0;
    int tiempoCaja2 = 0;
    int clientesAtendidos = 0;
    
    while(clientesAtendidos < N) {
        if(tiempoCaja1 <= tiempoCaja2) {
            int cliente = -1;
            
            for(char tipo : {'V', 'J', 'C', 'S'}) {
                for(int i = 0; i < N; i++) {
                    if(!atendido[i] && clientes[i].tipo == tipo && 
                       clientes[i].minutoLlegada <= tiempoCaja1) {
                        
                        if(tipo == 'S') {
                            bool hayOtros = false;
                            for(int j = 0; j < N; j++) {
                                if(!atendido[j] && clientes[j].tipo != 'S' && 
                                   clientes[j].minutoLlegada <= tiempoCaja1) {
                                    hayOtros = true;
                                    break;
                                }
                            }
                            if(hayOtros && tiempoCaja1 - clientes[i].minutoLlegada <= 10) {
                                continue;
                            }
                        }
                        
                        cliente = i;
                        break;
                    }
                }
                if(cliente != -1) break;
            }
            
            if(cliente != -1) {
                atendido[cliente] = true;
                tiempoCaja1 += 5;
                clientesAtendidos++;
            } else {
                tiempoCaja1++;
            }
        } else {
            int cliente = -1;
            
            for(int i = 0; i < N; i++) {
                if(!atendido[i] && clientes[i].tipo == 'S' && 
                   clientes[i].minutoLlegada <= tiempoCaja2) {
                    cliente = i;
                    break;
                }
            }
            
            if(cliente != -1) {
                atendido[cliente] = true;
                tiempoCaja2 += 2;
                clientesAtendidos++;
            } else {
                tiempoCaja2++;
            }
        }
    }
    
    cout << max(tiempoCaja1, tiempoCaja2);
    
    return 0;
}
