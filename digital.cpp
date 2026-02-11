#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N;
    cin >> N;
    
    vector<int> tipo1, tipo2, tipo3;
    
    for(int i = 1; i <= N; i++){
        int tipo;
        cin >> tipo;
        if(tipo == 1) tipo1.push_back(i);
        else if(tipo == 2) tipo2.push_back(i);
        else if(tipo == 3) tipo3.push_back(i);
    }

    int cantEquipos;
    if(tipo1.size() <= tipo2.size() && tipo1.size() <= tipo3.size()){
        cantEquipos = tipo1.size();
    } else if(tipo2.size() <= tipo1.size() && tipo2.size() <= tipo3.size()){
        cantEquipos = tipo2.size();
    } else {
        cantEquipos = tipo3.size();
    }
    
    cout << cantEquipos << endl;
    

    for(int i = 0; i < cantEquipos; i++){
        cout << tipo1[i] << " " << tipo2[i] << " " << tipo3[i] << endl;
    }
    
    return 0;
}

