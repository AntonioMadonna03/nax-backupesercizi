#include <iostream>
#include <vector>
#include <fstream>
int main(int argc, char* argv[]){
    //nome file da terminale
    std::ifstream file(argv[1]);
    int ident; //identificatore evento

    //array per dati raccolti di ogni particella
    int Charge[10];
    float Px[10];
    float Py[10];
    float Pz[10];
    
    //array per coordinate decadimento
    float x;
    float y;
    float z;

    int c=0; //contatore eventi
    //int contPart=0; //contatore particelle totali
    int numPart=0; //contatore particelle evento
    while(file>>ident){ //loop finche legge evId
        numPart=0;
        numPart=read(file , x , y , z , Charge , Px , Py , Pz);
        dump(ident, numPart, x, y , z, Charge, Px, Py, Pz);
        c++;
    }
    



    return 0;
}