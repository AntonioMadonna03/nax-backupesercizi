#include <iostream>
#include <math.h>
#include "Event.h"
#include "Particle.h"
#include "MassMean.h"
#include "Constants.h"
#include "Utilities.h"
class Utilities;
class Event;
class Constants;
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
//MODIFICARE PER USARE UTILITIES|||||||||||||||||||||||||||||||||||||||||||||||||
  
double mass( const Event * ev ) {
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

  
    // loop over particles - momenta
    for( i=0;i<ev->nParticles();++i ) {
      const Event::Particle* part=ev->particle(i);
      part=ev->particle(i);
      // update momentum sums
      SumPx+=part->Px;
      SumPy+=part->Py;
      SumPz+=part->Pz;
      // update energy sums, for K0 and Lambda0 hypotheses:
      if(part->Charge>0){
        PosPart++;
        energyLambda0+=Utilities::energy(part->Px, part->Py, part->Pz, Constants::massProton); 
        energyK0+=Utilities::energy(part->Px, part->Py, part->Pz, Constants::massPion);
      }
      if(part->Charge<0){
        NegPart++;
        energyLambda0+=Utilities::energy(part->Px, part->Py, part->Pz, Constants::massPion);
        energyK0+=Utilities::energy(part->Px, part->Py, part->Pz, Constants::massPion);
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
    InvMassK0=Utilities::mass(SumPx, SumPy, SumPz, energyK0);
    InvMassLambda=Utilities::mass(SumPx, SumPy, SumPz, energyLambda0);
  
    // compare invariant masses with known values and return the nearest one
    if(fabs(InvMassK0-Constants::massK0)>=fabs(InvMassLambda-Constants::massLambda0)) return InvMassLambda;
    return InvMassK0; 
  
  }
  