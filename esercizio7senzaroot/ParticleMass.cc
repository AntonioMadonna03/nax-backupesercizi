#include "ParticleMass.h"
#include "Event.h"
#include "AnalysisSteering.h"
#include "MassMean.h"
#include <vector>
#include <cmath>
#include <TCanvas.h>
#include <TH1F.h>
#include <iostream>

double mass( const Event& ev );
void ParticleMass::beginJob(){
    //creazione puntatori e oggetti
    pList.reserve(2);
    pCreate("K0",0.500,0.495);
    pCreate("Lambda",1.116,1.115);
}

void ParticleMass::endJob(){
    TDirectory* currentDir = gDirectory;
    TFile* file = new TFile( "hist.root", "CREATE" );
    //contatore per loop
    unsigned int i=0;
    for(i=0;i<pList.size();++i){
        MassMean* m = pList.at(i)->pMean;
        TH1F* hMean = pList.at(i)->pHist;
        pList.at(i)->pMean->compute();
        std::cout<< pList.at(i)->pMean->mMean() << ' ' << pList.at(i)->pMean->mRms() << std::endl;
        hMean->Write();
    }
    // close file
    file->Close();
    delete file;
    // restore working area
    currentDir->cd();
}

void ParticleMass::process(const Event& ev){
    unsigned int j=0;
    for(j=0;j<pList.size();++j){
        if(pList.at(j)->pMean->add(ev)){
            //DA RIVEDERE!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
            pList.at(j)->pHist->Fill(mass(ev));
        }
        
    }
}

void ParticleMass::pCreate(const std::string& name, float min, float max){
    
    

    // create name for TH1F object
    const char* hName = name.c_str();

    // bin number equal to point number
    int nBinD = Event::maxSize;              // DA RIVEDERE!!!!!!!!!!!!!!!!!!!!!!!!!!!!!||||||||||||||||||||

  // create TH1F and statistic objects and store their pointers
    Particle* part = new Particle;
    part-> name = name;
    part->pMean = new MassMean( min, max );
    part->pHist = new TH1F( hName, hName, nBinD, 0.5, nBinD + 0.5 ); //sistemare range|||||||||||||||||||||||||||||
    pList.push_back( part );

  return;
}
