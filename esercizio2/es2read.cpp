#include <iostream>
#include <stdio.h>
#include <fstream>
#include "Event.h"
#include "Particle.h"

const Event* read(std::ifstream& file){
    
    int evID;
    if(file>>evID){
        Event* ev= new Event; //crea nuovo evento

        //inserisce dati evento nel nuovo oggetto
        ev->evId=evID;
        file >> ev->x;
        file >> ev->y;
        file >> ev->z;
        file >> ev->numPart;
        ev->Parts = new Particle*[ev->numPart];
        //inserisce dati da particella e la inserisce nell'array
        for(int i=0;i<ev->numPart;i++){
            Particle* p=new Particle;
            file>> p->charge;
            file>> p->px;
            file>> p->py;
            file>> p->pz;
            ev->Parts[i]=p;
            
        }
        return ev;
    }
    else{
        return nullptr; //restituisce nullpointer se non riesce a leggere id
    }
    
}