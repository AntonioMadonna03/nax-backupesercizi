#include <iostream>
#include <fstream>
using namespace std;

void dump(int numEv, int numP, float x, float y, float z, int  Charge[], int px[], int py[], int pz[]){
    cout<< numEv << endl; //stampa id evento
    cout << x << " " << y << " " << z << endl;  //stampa coordinate evento
    cout << numP << endl; // stampa numero di particelle
    for(int i=0;i<numP;++i){ //loop su particelle e stampa carica e momenti
        cout << Charge[i] << ' ' << px[i] << ' ' << py[i] << ' ' << pz[i]  << endl;
    }


}