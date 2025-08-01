#include "Event.h"
#include <fstream>
// constructor
Event::Event( int n, double xm, double ym, double zm ):
 // initializations
 evId(n), x(xm) , y(ym) , z(zm)  {
  // allocate a buffer for particle pointers
  part=new part_ptr[Event::maxSize];
  numPart=0; // initialize number of particles to zero
}

Event::Event( )
  {
  //mantenere un costruttore vuoto per la compatibilità??????????????????????????????
}

//inizializzazione costanti
const unsigned int Event::maxSize=10;

// destructor
Event::~Event() {
  // delete all the particle pointers
  unsigned int i=0;
  for(i=0;i<this->nParticles(); ++i){
    delete part[i];                                   //DA CONTROLLARE
  }

  // delete the pointers array
  delete[] part;
}


void Event::add( int charge, double px, double py, double pz ) {

  // check for the number of particles, if maximum reached do nothing
  // and return
  if(numPart>=Event::maxSize) return;

  // create the new particle and fill with data
  Particle* p=new Particle;
  p->Charge=charge;
  p->Px=px;
  p->Py=py;
  p->Pz=pz;
  part[numPart]=p;                           //DA CONTROLLARE SINTASSI
  numPart++;
  



  


  // store the new particle pointer in the array and increase counter
  

  return;

}


// get event id.
int Event::eventNumber() const {
  return evId;
}


// get decay point coordinates
double Event::getX() const{
  return x;
}
double Event::getY() const{
  return y;
}
double Event::getZ() const{
  return z;
}
// get number of particles
int Event::nParticles() const{
  return numPart;
}


// get particle
const Event::Particle* Event::particle( unsigned int i ) const {
  if(i>numPart) return nullptr;
  return part[i];
}

