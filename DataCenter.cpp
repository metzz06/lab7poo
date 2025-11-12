#include "DataCenter.h"
DataCenter::DataCenter(int n) {
    nrRackuri = n;
    if(nrRackuri>0)
        rackuri = new Rack[nrRackuri];
    else
        rackuri = nullptr;
}
DataCenter::DataCenter(const DataCenter &dc) {
    nrRackuri = dc.nrRackuri;
    if(nrRackuri>0) {
        rackuri = new Rack[nrRackuri];
        for (int i = 0; i < nrRackuri; i++) {
            rackuri[i] = dc.rackuri[i];
        }
    }
    else
        rackuri = nullptr;
}
DataCenter& DataCenter::operator=(const DataCenter &dc) {
    if(this == &dc)
        return *this;
    else {
        delete[] rackuri;
        nrRackuri = dc.nrRackuri;
        if(nrRackuri>0) {
            rackuri = new Rack[nrRackuri];
            for (int i = 0; i < nrRackuri; i++) {
                rackuri[i] = dc.rackuri[i];
            }
        }
        else
            rackuri = nullptr;
    }
    return *this;
}
DataCenter::~DataCenter() {
    delete[] rackuri;
}
void DataCenter::adaugaRack(const Rack &r, int index) {
    if(index>0 && index<nrRackuri) 
        rackuri[index] = r;
        //pun un rack in pozitia index
}
void DataCenter::afiseazaRacks() const {
    for(int i=0;i<nrRackuri;i++) {
        cout << rackuri[i] <<endl;
    }   
}
float DataCenter::consumTotal() const {
    float total = 0;
    nrsev=rackuri[i].getNrServere();
    for(int i=0;i<nrRackuri;i++) 
    {
        for(int j=0;j<nrsev;j++) {
            total += PowerUtils::calculeazaConsumServer(rackuri[i].getServere());
        }
    }
    return total;
}