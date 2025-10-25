#include "confidenceintervalv.h"
#include <iostream>
#include <cmath>

ConfidenceIntervalV::ConfidenceIntervalV() {}

void ConfidenceIntervalV::calculateConfinenceIntervalV(){
    this->lowerV = ((this->sizeData - 1)* this->V)/this->Xl;
    this->upperV = ((this->sizeData - 1)* this->V)/this->Xu;

    std::cout << "So, confidence interval V for 95?: [" <<
        this->lowerV << ", " << this->upperV << "]\n";
}
