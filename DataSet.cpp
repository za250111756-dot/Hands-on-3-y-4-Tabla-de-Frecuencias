#include "DataSet.hpp"
#include <iostream>

using namespace std;

DataSet::DataSet() {
    data = {
        2.5, 3.1, 2.5, 4.0, 3.1,
        5.2, 4.0, 2.5, 3.1, 5.2,
        4.0, 3.1, 2.5, 5.2, 4.0,
        3.1, 2.5, 5.2, 4.0, 3.1
    };
}

DataSet::DataSet(const vector<double>& values) : data(values) {
}

DataSet::~DataSet() {
}

void DataSet::setData(const vector<double>& values) {
    data = values;
}

vector<double> DataSet::getData() const {
    return data;
}

void DataSet::printData() const {
    cout << "Muestra de datos: ";
    for (size_t i = 0; i < data.size(); i++)
        cout << data[i] << " ";
    cout << endl;
}