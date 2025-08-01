#include <iostream>
#include <stdio.h>
#include <fstream>
#include "Event.h"
#include "Particle.h"

Event* read(std::ifstream& file){
    int evID;
    double xc;
    double yc;
    double zc;
    int numPart;
    Event* ev;
    if(file>>evID){
       
       file >> xc;
       file >> yc;
       file >> zc;
       ev= new Event(evID,xc,yc,zc);
       file>> numPart;
       for(int i=0;i<numPart;i++){
        int ch;
        double momx;
        double momy;
        double momz;
        file >> ch;
        file >> momx;
        file >> momy;
        file >> momz;
        ev->add(ch,momx,momy,momz);

        
    }

    }
    else{
        return nullptr;
    }
    return ev;
}