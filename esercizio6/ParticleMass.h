#ifndef ParticleMass_h
#define ParticleMass_h
//inclusione degli header
#include "AnalysisSteering.h"
#include <vector>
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
        std::vector<MassMean*> pList;
};
#endif