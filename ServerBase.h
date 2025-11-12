#ifndef SERVERBASE_H
#define SERVERBASE_H
///BAZA
#include <iostream>
using namespace std;
#include <cstring>
class ServerBase
{
protected:
    char *id;
    float temperatura;
    float consum;

public:
    ServerBase(const char *i = "srv-001", float temp = 25.0f, float cons = 150.0f);
    ServerBase(const ServerBase &s);
    ServerBase& operator=(const ServerBase &s);
    ~ServerBase();
    const char *getID() const;
    float getTemperatura() const;
    float getConsum() const;
    void setID(const char *i);
    void setTemperatura(float t);
    void setConsum(float c);
    friend ostream &operator<<(ostream &out, const ServerBase &s);
};
#endif