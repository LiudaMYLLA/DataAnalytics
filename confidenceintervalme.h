#ifndef CONFIDENCEINTERVALME_H
#define CONFIDENCEINTERVALME_H

#include "standarddeviation.h"


//PR3
class confidenceIntervalME : public standardDeviation
{
    //For 30(df = 30 - 1 = 29) elements and a = 0.05(a/2 = 0.025), from table:
    double t = 2.045;
public:
    confidenceIntervalME();
    void calculateCIME();
protected:
    double lower = 0;
    double upper = 0;
};

#endif // CONFIDENCEINTERVALME_H
