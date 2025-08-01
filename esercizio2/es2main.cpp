#include <iostream>
#include <stdio.h>
#include <fstream>
#include "Event.h"
#include "Particle.h"

const Event* read(std::ifstream& file);
void dump(const Event* event);
void clear(const Event* event);
int main(int argc, char* argv[]){
    std::ifstream file(argv[1]);
    const Event* event = read(file); //puntatore evento per verificare nullptr

    while(event!=nullptr){
        dump(event); //dump degli eventi
        clear(event); //distrugge oggetto evento
        event=read(file); //riprova a leggere evento da file
    }
    return 0;
}