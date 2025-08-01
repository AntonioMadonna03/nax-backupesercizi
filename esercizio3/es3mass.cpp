#include <iostream>
#include <math.h>
#include "Event.h"
#include "Particle.h"
/*double mass(Event const& ev){
    int PosPart=0;
    int NegPart=0;
    double SumPx=0.;
    double SumPy=0.;
    double SumPz=0.;
    double InvMassK0;
    double InvMassLambda;
    typedef float const* pointer;

}*/

// compute energy from momentum x,y,z components and invariant mass
double energy(double px,double py, double pz,double mass){
    return sqrt(px*px+py*py+pz*pz+mass*mass);
}
  
  // compute invariant mass from momentum x,y,z components and energy
double invariantmass(double px,double py, double pz, double E){
    return sqrt(E*E-(px*px+py*py+pz*pz));
} 
  
  const double massPion    = 0.1395706;   // GeV/c^2
  const double massProton  = 0.938272;    // GeV/c^2
  const double massK0      = 0.497611;    // GeV/c^2
  const double massLambda0 = 1.115683;    // GeV/c^2
  
double mass( const Event* ev ) { 
  //checkare sinstassi costanti|!|||||||||||||||||||||||||||||||||||||||||||||
  
    // retrieve particles in the event
    typedef const Particle* part_ptr;
    const part_ptr* particles = ev->Parts;
  
    // variables to loop over particles
    unsigned int i=0;
  
    // positive / negative track counters
    int PosPart=0;
    int NegPart=0;
  
    // variables for momentum sums
    double SumPx=0.;
    double SumPy=0.;
    double SumPz=0.;

    // variables for energy sums, for K0 and Lambda0
    double InvMassK0=0.;
    double InvMassLambda=0.;
    double energyK0=0.;
    double energyLambda0=0.;

    if(ev->numPart<2 || ev->numPart>2) {
      std::cout << "Evento con meno di due particelle, scartato.\n";
      return -1; // evento con meno di due particelle
    }
    // loop over particles - momenta
    for( i=0;i<ev->numPart;++i ) {
        //DA RIVEDERE TUTTO
      // get particle pointer
      const Particle* part=particles[i];
      // update momentum sums
      SumPx+=part->px;
      SumPy+=part->py;
      SumPz+=part->pz;
      // update energy sums, for K0 and Lambda0 hypotheses:
      if(part->charge>0){
        PosPart++;
        energyLambda0+=energy(part->px,part->py,part->pz,massProton);
        energyK0+=energy(part->px,part->py,part->pz,massPion);
      }
      if(part->charge<0){
        NegPart++;
        energyLambda0+=energy(part->px,part->py,part->pz,massPion);
        energyK0+=energy(part->px,part->py,part->pz,massPion);
      }
      

      // pion mass for K0,
      // proton or pion mass for Lambda0,
      // for positive or negative particles respectively
      
      // update positive/negative track counters
      
    }
    // check for exactly one positive and one negative track
    // otherwise return negative (unphysical) invariant mass
    if(!(PosPart==NegPart)) return -1;
  
    // invariant masses for different decay product mass hypotheses
    InvMassK0=sqrt(energyK0*energyK0-(SumPx*SumPx+SumPy*SumPy+SumPz*SumPz));
    InvMassLambda=sqrt(energyLambda0*energyLambda0-(SumPx*SumPx+SumPy*SumPy+SumPz*SumPz));
  
    // compare invariant masses with known values and return the nearest one
    if(fabs(InvMassK0-massK0)>=fabs(InvMassLambda-massLambda0)) {
      std::cout<< InvMassLambda << std::endl;  
      return InvMassLambda;
    }
    std::cout<< InvMassK0 << std::endl;
    return InvMassK0; 
  
  }
  