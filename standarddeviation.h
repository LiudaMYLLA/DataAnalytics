#ifndef STANDARDDEVIATION_H
#define STANDARDDEVIATION_H
#include "variance.h"

class standardDeviation : public variance
{
protected:
    double SD = 0;
public:
    standardDeviation();
    void calculateSD();
};

#endif // STANDARDDEVIATION_H
