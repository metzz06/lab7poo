#include "StatusMonitor.h"
StatusMonitor::StatusMonitor(bool a, bool c, int u) {
    activ = a;
    critic = c;
    uptime = u;
}
StatusMonitor::StatusMonitor(const StatusMonitor &s) {
    if(this != &s) {
        activ = s.activ;
        critic = s.critic;
        uptime = s.uptime;
    }
}
StatusMonitor& StatusMonitor::operator=(const StatusMonitor &s) {
    if (this == &s)
        return *this;
    else{
        activ = s.activ;
        critic = s.critic;
        uptime = s.uptime;
    }
    return *this;
}
~StatusMonitor::~StatusMonitor(){
    //nu am niciun pointer de eliberat
}
bool StatusMonitor::esteActiv() const {
    return activ;
}
bool StatusMonitor::esteCritic() const {
    return critic;
}
int StatusMonitor::getUptime() const {
    return uptime;
}
void StatusMonitor::setActiv(bool a){
    activ = a;
}
void StatusMonitor::setCritic(bool c) {
    critic = c;
}
void StatusMonitor::setUptime(int u){
    uptime = u;
}
ostream &operator<<(ostream &out, const StatusMonitor &s) {
    out << "Activ: " << s.activ << " Critic: " << s.critic << " Uptime: " << s.uptime << endl;
    return out;
}