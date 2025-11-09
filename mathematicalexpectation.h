#ifndef MATHEMATICALEXPECTATION_H
#define MATHEMATICALEXPECTATION_H

#include <vector>

class Mathematicalexpectation
{ 
protected:
    double am = 0;
public:
    Mathematicalexpectation();
    void calculationME(const std::vector<double>& data);

    double getAM();
};

#endif // MATHEMATICALEXPECTATION_H
