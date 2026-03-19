#ifndef DATASET_HPP
#define DATASET_HPP

#include <vector>

class DataSet {
private:
    std::vector<double> data;

public:
    DataSet();
    DataSet(const std::vector<double>& values);

    ~DataSet();

    void setData(const std::vector<double>& values);
    std::vector<double> getData() const;

    void printData() const;
};

#endif