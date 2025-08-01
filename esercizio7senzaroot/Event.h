#include <vector>
#ifndef Event_h
#define Event_h

class Event {

 public:

  // constructor
  Event(); 
  Event( int n, double xm, double ym, double zm ); // create an event with number "n"
                                             // and coordinates x, y, z
  // destructor
  ~Event();

  // composite object Particle to hold all information for each particle
  // ( electric charge and x,y,z momentum components )
  struct Particle {
    int Charge;
    double Px;
    double Py;
    double Pz;

  };
  typedef const Particle* part_ptr;

  // add a particle to the event
  void add( int charge, double px, double py, double pz );

  // get event id.
  int eventNumber() const;
  // get decay point coordinates
  double getX() const;
  double getY() const;
  double getZ() const;
  // get number of particles
  int nParticles() const;
  // get particle
  part_ptr particle( unsigned int i ) const;
  static const unsigned int maxSize;
  static const unsigned int minSize;
 private:
    
  // event-specific informations:
    int evId; // event id
    double x; // decay point
    double y;
    double z;
    // particles: number and array of pointers

    std::vector<Particle*> part;
};

#endif

