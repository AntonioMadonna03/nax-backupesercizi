#include "Event.h"
#ifndef MassMean_h
#define MassMean_h

class MassMean{
    public:
        MassMean(double maxM,double minM);
        ~MassMean();
        void add(const Event& ev);
        void compute();
        unsigned int nSelEv() const;
        double mMean() const;
        double mRms() const;
        





    private:
        double minMass;
        double maxMass;
        unsigned int numSelEv;
        double sumMass;
        double sumSquare;
        double mean;
        double rms;



};



#endif


