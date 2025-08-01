#include <iostream>
#include <stdio.h>
#include "Event.h"
#include "Particle.h"

void clear(const Event* event){
    for(int i = 0 ; i< event->numPart; ++i) delete event-> Parts[i];
    delete[] event->Parts;
    delete event;
    return;
}