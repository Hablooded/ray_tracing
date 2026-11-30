#pragma once
#include <cmath>
#include <vector>
#include <functional>


#include "bh.hpp"
#include "disk.hpp"
//Calculate null geodesics




struct Config{
    double a_tol;
    double r_tol;
    //Any other configuration parameters can be added here. for 

} config;

struct Ray
{
    //position and direction of the ray
};

class Obs{

    struct Pixel{
        double x;
        double y;
        bool is_hit;//...?
        //Additional pixel properties can be added here.
    };
    //Position and Orientation
    // pixles;
    //AMR...? //config
} obs;

    
 // using EventFunc = std::function

  struct Event {
   // EventFunc func;
    double x;//Position of the event...? One dimensional problem?
    int sign;
    bool active;
  };




class Geodesic {
    // Obs obs;
    // Config config;
    // Event event;

    void ray_trace_update(Ray& ray);
    //Some numerical methods here.
};
