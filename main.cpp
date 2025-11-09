#include <QCoreApplication>

#include "csvreader.h"
#include "standarddeviation.h"
#include "confidenceintervalme.h"
#include "confidenceintervalv.h"
#include "hypothesisest.h"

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

    standardDeviation sd;    //using for pr4
    sd.calculationME(data);  //using for pr4
    sd.calculationV(data);   //using for pr4
    sd.calculateSD();        //using for pr4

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

    //PR4:
    csvReader r2("/home/liudmyla-rybak/Math/experiment_data2.csv");
    std::vector<double> data2 = r2.loadFromCSV();

    standardDeviation sd2;
    sd2.calculationME(data2);
    sd2.calculationV(data2);
    sd2.calculateSD();

    hypothesisest t(sd, sd2);
    t.finalTest();


    return 0;
}
