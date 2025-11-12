#ifndef DATACENTER_H
#define DATACENTER_H
#include "Rack.h"
class DataCenter
{
    Rack *rackuri;
    int nrRackuri;

public:
    DataCenter(int n = 0);
    DataCenter(const DataCenter &dc);
    DataCenter& operator=(const DataCenter &dc);
    ~DataCenter();
    void adaugaRack(const Rack &r, int index);
    void afiseazaRacks() const;
    float consumTotal() const;
};
#endif