#include "MassMean.h"
#include "Event.h"

#include <TCanvas.h>
#include <TH1F.h>
#include <cmath>
#include <iostream>

double mass( const Event& ev );


// constructor
MassMean::MassMean( double maxM, double minM ):
 // initializations
 maxMass(maxM), minMass(minM), nSelEv(0), sumMass(0.), sumSquare(0.), mean(0.), rms(0.){}


// destructor
MassMean::~MassMean() {
}


// add data from a new event

bool MassMean::add(const Event& ev){
  double Mass=mass(ev);
  if(Mass<minMass || Mass>maxMass){
    return false;
  }
  sumMass+=Mass;
  sumSquare+=Mass*Mass;
  ++nSelEv;
  return true;
}




// compute mean and rms
void MassMean::compute() {
  
  mean=(sumMass*1.0)/nSelEv;
  double srms=   ( sumSquare * 1.0 / nSelEv ) - ( mean * mean );
  rms = ( srms > 0 ? sqrt( srms ) : 0.0 );
  return; 
}


// return number of selected events
unsigned int MassMean::numEvent() const{
  return nSelEv;
}


// return mean and rms
double MassMean::mMean() const{
  return mean;
}

double MassMean::mRms() const{
  return rms;
}

