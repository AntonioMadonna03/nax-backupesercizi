#include <iostream>
#include <fstream>
#include <stdio.h>
#include "Event.h"
#include "Particle.h"

void dump(const Event* event){
    std::cout<< event->eventNumber() <<' '<< event->getX() << ' '<< event->getY() << ' '<< event->getZ() << ' '<< event->nParticles() << ' '<<std::endl;
    for(int j=0;j<event->nParticles();++j){
        std::cout<< event->particle(j)->Charge << " " << event->particle(j)->Px <<  " " << event->particle(j)->Py <<  " " << event->particle(j)->Pz << std::endl;
    }
    return;
}