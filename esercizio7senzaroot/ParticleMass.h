

#include <TCanvas.h>
#include <TH1F.h>
#include "TFile.h"
#include <iostream>
#include "AnalysisSteering.h"
#include <vector>
#include "Event.h"
#include <string>
#ifndef ParticleMass_h
#define ParticleMass_h
//inclusione degli header

//dichiarazioni classi
class Event;
class MassMean;
//dichiarazione classe (estensioni in file cpp) derivata da "AnalysisSteering"
class ParticleMass : public AnalysisSteering{
    public: 
        //inclusioni dei metodi virtual della classe base
        void beginJob() override;
        void endJob() override;
        void process(const Event& ev) override;

    private:
        //array di puntatori a oggetti di MassMean
        
        struct Particle{
            std::string name;
            MassMean* pMean;
            TH1F* pHist;
        };  
        std::vector<ParticleMass::Particle*> pList;
        void pCreate(const std::string& name, float min, float max);
};




#endif