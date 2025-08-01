#include <iostream>
#include <fstream>

int read(std::ifstream& file, float& x,float& y, float& z, int* charge,float* px,float* py,float* pz){
    int n=0;
    //salva le coordinate e il numero di particelle da file
    file >> x;
    file >> y;
    file >> z;
    file >>n;
    //loop su numero di particelle e salva carica e momenti
    for(int j=0;j<n;++j){
        file >> *(charge+j);
        file>> *(px+j);
        file>> *(py+j);
        file>> *(pz+j);
    }
    //restituisce numero di particelle
    return n;
}