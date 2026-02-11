#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    long long totalRecaudado = 0;
    map<string, long long> recaudacionPorRuta;      
    map<string, set<string>> vehiculosPorRuta;      
    map<string, long long> montoTotalPorPlaca;      
    set<string> todasLasRutasDelVehiculo;           
    
    for (int i = 0; i < n; i++) {
        string ruta, placa;
        long long monto;
        cin >> ruta >> placa >> monto;
        
        totalRecaudado += monto;

        recaudacionPorRuta[ruta] += monto;

        vehiculosPorRuta[ruta].insert(placa);

        montoTotalPorPlaca[placa] += monto;
    }
    

    cout << totalRecaudado << endl;
    
    string rutaMayorRecaudacion = "";
    long long maxRecaudacion = 0;
    for (const auto& par : recaudacionPorRuta) {
        if (par.second > maxRecaudacion) {
            maxRecaudacion = par.second;
            rutaMayorRecaudacion = par.first;
        }
    }
    cout << rutaMayorRecaudacion << endl;
    
    map<string, set<string>> rutasPorVehiculo; 
    for (const auto& par : vehiculosPorRuta) {
        const string& ruta = par.first;
        const set<string>& placas = par.second;
        for (const string& placa : placas) {
            rutasPorVehiculo[placa].insert(ruta);
        }
    }
    
    int vehiculosMultiplesRutas = 0;
    for (const auto& par : rutasPorVehiculo) {
        if (par.second.size() > 1) {
            vehiculosMultiplesRutas++;
        }
    }
    cout << vehiculosMultiplesRutas << endl;
    
    string placaMayorMonto = "";
    long long maxMonto = 0;
    for (const auto& par : montoTotalPorPlaca) {
        if (par.second > maxMonto) {
            maxMonto = par.second;
            placaMayorMonto = par.first;
        }
    }
    cout << placaMayorMonto << endl;
    
    return 0;
}
