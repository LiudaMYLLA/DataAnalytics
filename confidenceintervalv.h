#ifndef CONFIDENCEINTERVALV_H
#define CONFIDENCEINTERVALV_H
#include "standarddeviation.h"

//PR3
class ConfidenceIntervalV : public standardDeviation
{
    //(n = 30, a = 0.05 = 0.025)
    double Xl = 45.722; // Data from the table
    double Xu = 16.047; // Date from the table

    double lowerV = 0;
    double upperV = 0;
public:
    ConfidenceIntervalV();
    void calculateConfinenceIntervalV();
};

#endif // CONFIDENCEINTERVALV_H
