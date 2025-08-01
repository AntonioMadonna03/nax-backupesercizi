#include <iostream>
#include <math.h>
#include <fstream>
#include <string>
#include <vector>
#include "Event.h"
#include "Particle.h"
#include "MassMean.h"
//DICHIARAZIONI FUNZIONI
class Event;
class MassMean;
void dump(const Event* event); 
double mass( Event const& ev );
bool add(const Event& ev, float minMass, float maxMass, double* sumInvMass, double* sumSquares);
Event* read(std::ifstream& file);
void clear(Event* ev);


int main(int argc, char* argv[]){
    std::string nFile=argv[1];
    std::ifstream file(nFile);
    int n=0;
    int evIdent;
    Event* event;
    event=read(file);
    
    
    unsigned int accEvents=0;
    double sumInvMas=0.;
    double sumSq=0.;
    double meanInvM;
    double rmsInvM;
    event=read(file);
    MassMean* K0= new MassMean(0.495,0.500);
    MassMean* Lambda= new MassMean(1.115,1.116);
    while(event!=nullptr){
        K0->add(event);
        Lambda->add(event);
        delete event;
        event=read(file);
    }
    if(event!=nullptr) delete event;
    //calcolo della media e deviazione standard delle masse nel range richiesto e print dei risultati
    K0->compute();
    Lambda->compute();
    
    meanInvM=K0->mMean();
    rmsInvM=K0->mRms();

    std::cout << meanInvM << ' ' << rmsInvM << std::endl;
    
    meanInvM=Lambda->mMean();
    rmsInvM=Lambda->mRms();

    std::cout << meanInvM << ' ' << rmsInvM << std::endl;
     


    delete K0;
    delete Lambda;

    return 0;
}