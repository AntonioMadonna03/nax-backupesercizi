#include <iostream>
#include <stdio.h>
#include "Event.h"
#include "Particle.h"
using namespace std;
void dump(const Event* event){
    //dump dei dati dell'evento
    cout<< event->evId <<' '<< event->x << ' '<< event->y << ' '<< event->z << ' '<< event->numPart << ' '<< endl;
    
    for(int j=0;j<event->numPart;++j){
        cout<<event->Parts[j]->charge << ' '<< event->Parts[j]->px << ' '<< event->Parts[j]->py << ' '<< event->Parts[j]->pz << endl;
    }
    return;
}