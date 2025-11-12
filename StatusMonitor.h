#ifndef STATUSMONITOR_H
#define STATUSMONITOR_H
#include <iostream>
using namespace std;
#include <cstring>
class StatusMonitor
{
protected:
    bool activ;
    bool critic;
    int uptime; // ore
public:
    StatusMonitor(bool a = true, bool c = false, int u = 0);
    StatusMonitor(const StatusMonitor &s);
    StatusMonitor& operator=(const StatusMonitor &s);
    ~StatusMonitor();
    bool esteActiv() const;
    bool esteCritic() const;
    int getUptime() const;
    void setActiv(bool a);
    void setCritic(bool c);
    void setUptime(int u);
    friend ostream &operator<<(ostream &out, const StatusMonitor &s);
};
#endif