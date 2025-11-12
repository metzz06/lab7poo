#include "Server.h"

Server::Server(const char *i, float t, float c,bool a, bool crit, int u,const char *r): ServerBase(i, t, c), StatusMonitor(a, crit, u)
{
    rackName = new char[strlen(r) + 1];
    strcpy(rackName, r);
}
Server::Server(const Server &s): ServerBase(s), StatusMonitor(s)
{
    if(this != &s) {
        rackName = new char[strlen(s.rackName) + 1];
        strcpy(rackName, s.rackName);
    }
}
Server& Server::operator=(const Server &s)
{
    if (this == &s)
        return *this;
    else{
        ServerBase::operator=(s);
        StatusMonitor::operator=(s);
        delete[] rackName;
        rackName = new char[strlen(s.rackName) + 1];
        strcpy(rackName, s.rackName);
    }
    return *this;
}
Server::~Server(){
    delete[] rackName;
}
const char* Server::getRack() const {
    return rackName;
}
void Server::setRack(const char *r) {
    delete[] rackName;
    rackName = new char[strlen(r) + 1];
    strcpy(rackName, r);
}
ostream &operator<<(ostream &out, const Server &s) {
    out <<"partea de ServerBase ::::";
    operator<<(out, (ServerBase&)s);
    out <<"partea de StatusMonitor ::::";
    operator<<(out, (StatusMonitor&)s);
    out << "Rack Name: " << s.rackName << endl;
    return out;
}

