#include <iostream>
#include <cmath>
#include <sstream>
#include <string>

using namespace std;

bool esPrimo(int numero) {
    if (numero < 2) {
        return false;
    }
    
    if (numero == 2) {
        return true;
    }
    
    if (numero % 2 == 0) {
        return false;
    }
    
    for (int i = 3; i <= sqrt(numero); i += 2) {
        if (numero % i == 0) {
            return false;
        }
    }
    
    return true;
}

int main() {
    int N;
    cin >> N;
    cin.ignore();
    
    int maxPrimosConsecutivos = 0;
    int posicionListaConMasPrimos = -1;
    
    for(int i = 1; i <= N; i++) {
        string linea;
        getline(cin, linea);
        
        istringstream iss(linea);
        int numero;
        
        int primosConsecutivos = 0;
        int maxPrimosEnEstaLista = 0;
        
        while(iss >> numero) {
            if(esPrimo(numero)) {
                primosConsecutivos++;
                maxPrimosEnEstaLista = max(maxPrimosEnEstaLista, primosConsecutivos);
            } else {
                primosConsecutivos = 0;
            }
        }

        if(maxPrimosEnEstaLista >= maxPrimosConsecutivos) {
            maxPrimosConsecutivos = maxPrimosEnEstaLista;
            posicionListaConMasPrimos = i;
        }
    }
    
    if(maxPrimosConsecutivos == 0) {
        cout << "pipipi";
    } else {
        cout << "p" << posicionListaConMasPrimos;
    }
    
    return 0;
}

