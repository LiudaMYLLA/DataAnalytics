#ifndef CSVREADER_H
#define CSVREADER_H

#include <string>
#include <fstream>
#include <vector>

class csvReader
{
    std::ifstream file;
public:
    csvReader(const std::string& filename);
    std::vector<double> loadFromCSV();
    ~csvReader();
};

#endif // CSVREADER_H
