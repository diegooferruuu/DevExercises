#include <iostream>
#include <cmath>
#include <sstream>
#include <string>

using namespace std;


int main() {
    int N, E;
    cin >> N >> E;
    int x, y;
    cin >> x;
    bool bandera = true;
    for(int i = 0; i < N - 1; i++){
        cin >> y;
        if(y > x){
            E = E - (y-x);
            if(E < 0){
                bandera = false;
                break;
            }
        }
        x = y;
    }

    if(bandera){
        cout << "Valida";
    }else{
        cout << "Invalida";
    }
    
    return 0;
}

