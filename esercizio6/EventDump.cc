#include "EventDump.h"
#include "Event.h"
#include <iostream>

using namespace std;

EventDump::EventDump() {
}


EventDump::~EventDump() {
}


// function to be called at execution start
void EventDump::beginJob() {
  return;
}


// function to be called at execution end
void EventDump::endJob() {
  return;
}


// function to be called for each event
void EventDump::process( const Event& event ) {
  //dump ripreso da esercizio5, ricontrollare!!
  
  cout<< event.eventNumber() <<' '<< event.getX() << ' '<< event.getY() << ' '<< event.getZ() << ' '<< event.nParticles() << ' '<<std::endl;
    for(int j=0;j<event.nParticles();++j){
        std::cout<< event.particle(j)->Charge << " " << event.particle(j)->Px <<  " " << event.particle(j)->Py <<  " " << event.particle(j)->Pz << std::endl;
    }
    return;

  return;

}

