#include "hypothesisest.h"

#include <algorithm>
#include <math.h>

#include <QDebug>

hypothesisest::hypothesisest(standardDeviation& obj1, standardDeviation& obj2)
    : o1(obj1), o2(obj2) {}

void hypothesisest::ftest(){
    qDebug() <<  "ftest result: \n";

    this->F = std::max(this->o1.getV(), this->o2.getV()) /
              std::min(this->o1.getV(),this->o2.getV());

    qDebug() << "F: " << this->F;

    this->df1 = this->o1.getSizeData() - 1.0;
    this->df2 = this->o2.getSizeData() - 1.0;

    qDebug() << "df1: " << this->df1;
    qDebug() << "df2: " << this->df2;
}

void hypothesisest::ttest(){
    // S²
    this->S2 = ((this->o1.getSizeData() - 1.0)* this->o1.getV() +
        (this->o2.getSizeData() - 1.0)* this->o2.getV()) /
        (this->o1.getSizeData() + this->o2.getSizeData() - 2.0);

    this->t = (this->o1.getAM() - this->o2.getAM())/
              (std::sqrt(this->S2) *
        std::sqrt((1.0/this->o1.getSizeData()) + 1.0/(this->o2.getSizeData())));

    this->df = this->o1.getSizeData() + this->o2.getSizeData() - 2.0;

    qDebug() << "t-test result: ";
    qDebug() << "S^2: " << this->S2;
    qDebug() << "t: " << this->t;
    qDebug() << "df:" << this->df;
}

void hypothesisest::ttestY(){
    double n1 = this->o1.getSizeData();
    double n2 = this->o2.getSizeData();

    double v1 = this->o1.getV();
    double v2 = this->o2.getV();

    this->tY = (this->o1.getAM() - this->o2.getAM())/
        (std::sqrt((v1/n1) +
        (v2/n2)));

    this->dfy = ((v1/n1 + v2/n2)*(v1/n1 + v2/n2))/
        ( ( (v1/n1)*(v1/n1)/(n1-1) ) + ( (v2/n2)*(v2/n2) /(n2-1) ) );

    qDebug() << "t-test Y: " << this->tY;
}

void hypothesisest::finalTest(){
    //a = 0.05
    ftest(); // now we decide what test use
    if (this->F > this->F_critical){
        qDebug() << "Variances are NOT equal. Using Welchs t-test";
        ttestY();
    }else if(this->F <= this->F_critical){
        qDebug() << "Variances are equal. Using standard t-test";
        ttest();
    }
}







