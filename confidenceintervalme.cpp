#include "confidenceintervalme.h"

#include <cmath>
#include <iostream>

confidenceIntervalME::confidenceIntervalME() {}

void confidenceIntervalME::calculateCIME(){
    this->lower = this->am - this->t * (this->SD/std::sqrt(this->sizeData));
    std::cout << "Lower: " << this->lower;

    this->upper = this->am + this->t * (this->SD/std::sqrt(this->sizeData));
    std::cout << "Upper: " << this->upper;

    std::cout << "So, confidence interval for 95?: [" <<
        this->lower << ", " << this->upper << "]\n";
}
