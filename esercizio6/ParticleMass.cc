#include "ParticleMass.h"
#include "Event.h"
#include "AnalysisSteering.h"
#include "MassMean.h"
#include <vector>
#include <iostream>

void ParticleMass::beginJob(){
    //creazione puntatori e oggetti
    pList.reserve(2);
    //ricontrollare come è stato fatto in esempio!!
    MassMean* m1 = new MassMean(0.495,0.500);
    MassMean* m2 = new MassMean(1.115,1.116);
    pList.push_back(m1);
    pList.push_back(m2);
}

void ParticleMass::endJob(){
    //contatore per loop
    unsigned int i=0;
    for(i=0;i<pList.size();++i){
        pList.at(i)->compute();
        std::cout<< pList.at(i)->mMean() << ' ' << pList.at(i)->mRms() << std::endl;
    }
}

void ParticleMass::process(const Event& ev){
    unsigned int j=0;
    for(j=0;j<pList.size();++j){
        pList.at(j)->add(ev);
    }
}
