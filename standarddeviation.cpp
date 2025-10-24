#include "standarddeviation.h"
#include <cmath>
#include <iostream>

standardDeviation::standardDeviation() {}

void standardDeviation::calculateSD(){
    if(this->V > 0){
        this->SD = std::sqrt(this->V);
        std::cout << "Standard Deviation: " << this->SD << "\n";
    }else{
        std::cout << "Varience <= 0! \n";
    }
}
