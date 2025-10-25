#include <QCoreApplication>

#include "csvreader.h"
#include "standarddeviation.h"
#include "confidenceintervalme.h"
#include "confidenceintervalv.h"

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

    //PR3:
    confidenceIntervalME CIME;
    CIME.calculationME(data);
    CIME.calculationV(data);
    CIME.calculateSD();
    CIME.calculateCIME();

    ConfidenceIntervalV CIV;
    CIV.calculationME(data);
    CIV.calculationV(data);
    CIV.calculateSD();
    CIV.calculateConfinenceIntervalV();

    return 0;
}
