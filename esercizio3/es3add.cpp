#include <iostream>
#include <math.h>
#include "Event.h"
#include "Particle.h"

double mass( const Event* ev );

bool add(const Event* ev, float minMass, float maxMass, double* sumInvMass, double* sumSquares){
    double invMass=mass(ev);
    if(invMass<minMass || invMass>maxMass) return false;
    *sumInvMass+=invMass;
    *sumSquares+=invMass*invMass;
    return true;

}