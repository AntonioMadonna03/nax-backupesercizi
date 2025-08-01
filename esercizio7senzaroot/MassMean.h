#include "Event.h"
#ifndef MassMean_h
#define MassMean_h

class MassMean{
    public:
        MassMean(double maxM,double minM);
        ~MassMean();
        bool add(const Event &ev);
        void compute();
        unsigned int numEvent() const;
        double mMean() const;
        double mRms() const;
        





    private:
        double minMass;
        double maxMass;
        unsigned int nSelEv;
        double sumMass;
        double sumSquare;
        double mean;
        double rms;



};



#endif


