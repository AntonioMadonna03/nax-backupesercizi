#include "Particle.h"
#ifndef Event_h
#define Event_h
struct Event{
    //variabili di struct
    int evId;
    float x;
    float y;
    float z;
    int numPart;
    //array di pointer a Particle
    Particle** Parts;
};
#endif