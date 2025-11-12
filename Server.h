#ifndef SERVER_H
#define SERVER_H
#include "ServerBase.h"
#include "StatusMonitor.h"
class Server : public ServerBase, public StatusMonitor
{
    char *rackName;

public:
    Server(const char *i = "srv-001", float t = 25.0f, float c = 150.0f,
           bool a = true, bool crit = false, int u = 0,
           const char *r = "RackA");
    Server(const Server &s);
    Server& operator=(const Server &s);
    ~Server();
    const char* getRack() const;
    void setRack(const char *r);
    friend ostream &operator<<(ostream &out, const Server &s);
};
#endif