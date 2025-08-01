#include "Event.h"
#include <fstream>
#include <vector>

// constructor
Event::Event( int n, double xm, double ym, double zm ):
 // initializations
 evId(n), x(xm) , y(ym) , z(zm)  {
  // allocate a buffer for particle pointers
  part.reserve(Event::maxSize);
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
    delete part.at(i);//controllare se devo verificare se il puntatore è nullo||||||||||||||||
                                       //DA CONTROLLARE
  }
}


void Event::add( int charge, double px, double py, double pz ) {

  // check for the number of particles, if maximum reached do nothing
  // and return
  if(part.size()>=Event::maxSize) return;

  // create the new particle and fill with data
  Particle* p=new Particle;
  p->Charge=charge;
  p->Px=px;
  p->Py=py;
  p->Pz=pz;
  part.push_back(p); // add the particle pointer to the array
  



  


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
  return part.size();
}


// get particle
const Event::Particle* Event::particle( unsigned int i ) const {
  if(i>part.size()) return nullptr;
  return part.at(i);
}

