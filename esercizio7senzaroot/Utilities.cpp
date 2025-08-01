#include "Utilities.h"
#include "MassMean.h"
#include "Event.h"
#include <iostream>
#include <fstream>
#include <cmath>

double Utilities::energy(double px,double py, double pz, double mass){
    return sqrt(px*px+py*py+pz*pz+mass*mass);
}
double Utilities::mass(double px,double py, double pz, double energy){
    
    return sqrt(energy*energy - (px*px+py*py+pz*pz));
}