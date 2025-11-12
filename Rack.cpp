////asta o sa aiba si server si serverbase si status
#include "Rack.h"
Rack::Rack(int n) {
    nrServere = n;
    if(nrServere>0)
        servere = new Server[nrServere];
    else
        servere = nullptr;
}
Rack::Rack(const Rack &r) {
    nrServere = r.nrServere;
    if(nrServere>0) {
        servere = new Server[nrServere];
        for (int i = 0; i < nrServere; i++) {
            servere[i] = r.servere[i];
        }
    }
    else
        servere = nullptr;
}
Rack& Rack::operator=(const Rack &r) {
    if(this == &r)
        return *this;
    else {
        delete[] servere;
        nrServere = r.nrServere;
        if(nrServere>0) {
            servere = new Server[nrServere];
            for (int i = 0; i < nrServere; i++) {
                servere[i] = r.servere[i];
            }
        }
        else
            servere = nullptr;
    }
    return *this;
}
Rack::~Rack() {
    delete[] servere;
}
void Rack::adaugaServer(const Server &s, int index) {
    if(index>0 && index<nrServere) 
        servere[index] = s;
        //pun un sv in pozitia index
}
void Rack::afiseazaServere() const { 
    for(int i=0;i<nrServere;i++) {
        cout << servere[i] <<endl;
    }   
}
const Server* Rack::getServere() const {
    return servere;
}
int Rack::getNrServere() const {
    return nrServere;
}
float Rack::calculeazaConsumTotal() const {
    float total = 0;
    for(int i=0;i<nrServere;i++) {
        total += PowerUtils::calculeazaConsumServer(servere[i]);
    }
    return total;
}

