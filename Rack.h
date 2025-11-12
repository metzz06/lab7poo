#ifndef RACK_H
#define RACK_H
#include "Server.h"
#include "PowerUtils.h"
class Rack
{

    int nrServere;
    Server *servere;

public:
    Rack(int n = 0);
    Rack(const Rack &r);
    Rack& operator=(const Rack &r);
    ~Rack();
    void adaugaServer(const Server &s, int index);
    void afiseazaServere() const;
    float calculeazaConsumTotal() const;
    const Server *getServere() const;
    int getNrServere() const;
};
#endif