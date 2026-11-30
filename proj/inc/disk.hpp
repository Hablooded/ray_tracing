#pragma once

// An optically thick, geometrically thin disk.
struct Disk {
    //radius
    double r_min;
    double r_max;
    //center
    double r;
    double theta;
    double phi;

    Disk(double r_min, double r_max, double r, double theta, double phi)
        : r_min(r_min), r_max(r_max), r(r), theta(theta), phi(phi) {}
};
