#include "ServerBase.h"
ServerBase::ServerBase(const char *i, float temp, float cons) {
    id = new char[strlen(i) + 1];
    strcpy(id, i);
    temperatura = temp;
    consum = cons;
}
ServerBase::ServerBase(const ServerBase &s) {
    if(this != &s) {
    id = new char[strlen(s.id) + 1];
    strcpy(id, s.id);
    temperatura = s.temperatura;
    consum = s.consum;
    }
}
ServerBase& ServerBase::operator=(const ServerBase &s) {
    if (this == &s)
        return *this;
    else{
        delete[] id;
        id = new char[strlen(s.id) + 1];
        strcpy(id, s.id);
        temperatura = s.temperatura;
        consum = s.consum;
    }
    return *this;
}
ServerBase::~ServerBase() {
    delete[] id;
}
const char *ServerBase::getID() const {
    return id;
}
float ServerBase::getTemperatura() const {
    return temperatura;
}
float ServerBase::getConsum() const {
    return consum;
}
void ServerBase::setID(const char *i) {
    delete[] id;
    id = new char[strlen(i) + 1];
    strcpy(id, i);
}
void ServerBase::setTemperatura(float t) {
    temperatura = t;
}
void ServerBase::setConsum(float c) {
    consum = c;
}
ostream &operator<<(ostream &out, const ServerBase &s) {
    out << "ID: " << s.id << " Temperatura: " << s.temperatura << " Consum: " << s.consum <<endl;
    return out;
}


