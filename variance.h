#ifndef VARIANCE_H
#define VARIANCE_H

#include "mathematicalexpectation.h"

#include <vector>

class variance : public Mathematicalexpectation
{
protected:
    double V = 0;
    int sizeData = 0;
public:
    variance();
    void calculationV(const std::vector<double>& data);

    double getV();
    int getSizeData();
};

#endif // VARIANCE_H
