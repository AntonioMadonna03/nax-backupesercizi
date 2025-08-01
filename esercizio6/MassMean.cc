#include "MassMean.h"
#include "Event.h"
#include <fstream>
#include <iostream>
#include <cmath>
class Event;
double mass( const Event& ev );


// constructor
MassMean::MassMean( double min, double max ):
 // initializations
 minMass(min), maxMass(max){}


// destructor
MassMean::~MassMean() {
}


// add data from a new event

void MassMean::add(const Event& ev){
  if(mass(ev) < minMass || mass(ev) > maxMass) return; // skip if mass is out of range
  if(mass(ev)==-1) return; // skip if mass is not defined
  sumMass+= mass(ev);
  sumSquare+= mass(ev)*mass(ev);
  numSelEv++;
  return;
}




// compute mean and rms
void MassMean::compute() {
    if (numSelEv == 0) {
        mean = 0;
        rms = 0;
        return;
    }
    mean=sumMass/numSelEv;
    rms=sqrt(sumSquare/numSelEv-(mean)*(mean));
    return;
}


// return number of selected events
unsigned int MassMean::nSelEv() const {
    return numSelEv;
} 

// return mean and rms
double MassMean::mMean() const {
    return mean;
}

double MassMean::mRms() const {
    return rms;
}

