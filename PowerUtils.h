#ifndef POWERUTILS_H
#define POWERUTILS_H
class Server; // forward declaration
namespace PowerUtils
{
    float calculeazaConsumTotal(const Server *v, int n);
    int serverCritic(const Server *v, int n);
}
#endif