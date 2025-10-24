#include <QCoreApplication>

#include "csvreader.h"
#include "standarddeviation.h"

#include <vector>
#include <iostream>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    csvReader r("/home/liudmyla-rybak/Math/experiment_data.csv");
    std::vector<double> data = r.loadFromCSV();
    std::cout << "Here is init data: \n";
    for(const double& n: data){
        std::cout << n << "\n";
    }

    standardDeviation sd;
    sd.calculationME(data);
    sd.calculationV(data);
    sd.calculateSD();

    return 0;
}
