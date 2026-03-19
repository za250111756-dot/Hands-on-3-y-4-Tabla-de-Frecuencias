#include <iostream>
#include "DataSet.hpp"
#include "FrequencyTable.hpp"

using namespace std;

int main() {

    DataSet *data = new DataSet();
    data->printData();

    FrequencyTable *ft = new FrequencyTable(*data);

    ft->buildTable();
    ft->printTable();

    delete ft;
    delete data;

    return 0;
}