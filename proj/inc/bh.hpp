#pragma once

#include "disk.hpp"

// Black hole class

class BlackHole
{
public:

    double mass;
    double spin;

    double r_isco;
    double r_tidal;
    //center
    double r;
    double theta;
    double phi;
    Disk disk;
    
    BlackHole(double m, double spin, double r_isco, double r_tidal, double r, double theta, double phi)
        : mass(m),
          spin(spin),
          r_isco(r_isco),
          r_tidal(r_tidal),
          r(r), theta(theta), phi(phi),
          disk(r_isco, r_tidal, r, theta, phi) //Still need a parameter for the disk  oritation.
          {}


};

void update_binary_orbit(BlackHole& primary, BlackHole& secondary, double time);
//Newtonian update for binary orbit