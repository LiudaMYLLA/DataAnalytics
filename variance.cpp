#include "variance.h"

#include <cmath>
#include <iostream>

variance::variance() {}

void variance::calculationV(const std::vector<double>& data){
    this->sizeData = data.size();
    double sum = 0;
    for(int i = 0; i < data.size(); ++i){
        sum += std::pow(data[i] - this->am, 2);
    }
    int N = data.size() - 1;
    this->V = sum / N;
    std::cout << "Variance: " << this->V << "\n";
}

double variance::getV(){
    return this->V;
}

int variance::getSizeData(){
    return this->sizeData;
}
