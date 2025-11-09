#include "mathematicalexpectation.h"

#include <iostream>
Mathematicalexpectation::Mathematicalexpectation() {}

void Mathematicalexpectation::calculationME(const std::vector<double>& data){
    int size = data.size();
    if(size == 0) {std::cout << "EMPTY!" << "\n";return;}
    double sum = 0;
    for(int i = 0; i < size; ++i){
        sum += data[i];
    }
    this->am = sum/size;
    std::cout << "Result: " << this->am << "\n";
}

double Mathematicalexpectation::getAM(){
    return this->am;
}
