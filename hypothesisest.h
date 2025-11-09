#ifndef HYPOTHESISEST_H
#define HYPOTHESISEST_H

#include "standarddeviation.h"

class hypothesisest
{
    standardDeviation& o1;
    standardDeviation& o2;
public:
    hypothesisest(standardDeviation& obj1, standardDeviation& obj2);
    void finalTest();
private:
    double F_critical = 1.96; //df1 = df2  = 29 and a = 0.05

    float F = 0;
    float df1 = 0;
    float df2 = 0;

    float S2 = 0;
    float t = 0;
    float df = 0;

    float tY = 0;
    float dfy = 0;
private:
    void ftest();
    void ttest();
    void ttestY(); // for different
};

#endif // HYPOTHESISEST_H
