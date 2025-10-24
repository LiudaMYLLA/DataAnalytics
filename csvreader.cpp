#include "csvreader.h"
#include <iostream>
csvReader::csvReader(const std::string& filename):
    file(filename)
{
    if(!file.is_open()){
        throw std::runtime_error("Cannot open file");
    }
}

std::vector<double> csvReader::loadFromCSV(){
    std::vector<double> vData;
    std::string line;

    if(!std::getline(this->file, line)){
        std::cout << "CSV is empty!\n";
        return vData;
    }
    //Name we miss
    //else{std::cout << line;}

    while(std::getline(this->file,line)){
        if(line.empty()) continue;
        vData.push_back(std::stod(line));
    }

    return vData;
}

csvReader::~csvReader(){
    if(file.is_open()) file.close();
}
