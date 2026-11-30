#pragma once

#include <array>

class Metric {
public:
    //Certain objects.
    std::array<std::array<double, 4>, 4> g;
    //Calculation related to the metric. 
    //Third-party libraries may be used for advanced computations, no need to rewrite everything from scratch.
};