#ifndef FREQUENCYTABLE_HPP
#define FREQUENCYTABLE_HPP

#include "DataSet.hpp"
#include <vector>

class FrequencyTable {
private:
    DataSet data;
    std::vector<double> values;
    std::vector<int> absoluteFrequency;
    std::vector<double> relativeFrequency;
    std::vector<double> percentage;

public:
    FrequencyTable();
    FrequencyTable(const DataSet& ds);

    ~FrequencyTable();

    void setDataSet(const DataSet& ds);
    DataSet getDataSet() const;

    void calculateAbsoluteFrequencies();
    void calculateRelativeFrequencies();
    void calculatePercentages();
    void buildTable();

    void printTable() const;
};

#endif