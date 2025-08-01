#include <iostream>
#include <math.h>
#include <fstream>
#include "Event.h"
#include "Particle.h"
//DICHIARAZIONI FUNZIONI
double mass( Event const* ev );
bool add(const Event* ev, float minMass, float maxMass, double* sumInvMass, double* sumSquares);
const Event* read(std::ifstream& file);
void clear(const Event* event);
void dump(const Event* event);

int main(int argc, char* argv[]){
    std::ifstream file(argv[1]);
    int n=0;
    int evIdent;
    const Event* event=read(file);
    
    
    
    unsigned int accEvents=0;
    double sumInvMas=0.;
    double sumSq=0.;
    double meanInvM;
    double rmsInvM;
    
    while(event!=nullptr){
        //dump(event);
        //loop sugli eventi, cerca di leggerli, se riesce cerca di aggiornare la somma delle masse e quadrati (se ci riesce aumenta counter), clear evento e poi prova a leggerne un altro
        if(add(event,0.490,0.505, &sumInvMas,&sumSq)) accEvents++;
        else {
        std::cout << "Evento scartato\n";
            }
        clear(event);
        event=read(file);
    }
    //calcolo della media e deviazione standard delle masse nel range richiesto e print dei risultati
    if (accEvents == 0) {
    std::cout << "Nessun evento accettato. Impossibile calcolare media e RMS.\n";
    return 1;
}
    meanInvM=sumInvMas/accEvents;
    rmsInvM=sqrt(sumSq/accEvents-(meanInvM)*(meanInvM));
    std::cout << meanInvM << ' ' << rmsInvM << std::endl;
     




    return 0;
}