#include "EventReadFromFile.h"

#include "Event.h"

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// read data from file "name"
EventReadFromFile::EventReadFromFile( const string& name ) {
  file = new ifstream( name ); //da checkare se lo apre correttamente !!!!!!!!!
}


EventReadFromFile::~EventReadFromFile() {
  delete file;
}


// get an event
const Event* EventReadFromFile::get() {
  return readFile();
}


// read an event
const Event* EventReadFromFile::readFile() {

  int evID;
  double xc;
  double yc;
  double zc;
  int numPart;
  Event* ev;
  if(*file>>evID){
    
     *file >> xc;
     *file >> yc;
     *file >> zc;
     ev= new Event(evID,xc,yc,zc);
     *file>> numPart;
     for(int i=0;i<numPart;i++){
      int ch;
      double momx;
      double momy;
      double momz;
      *file >> ch;
      *file >> momx;
      *file >> momy;
      *file >> momz;
      ev->add(ch,momx,momy,momz);

      
  }

  }
  else{
      return nullptr;
  }
  return ev;

}

