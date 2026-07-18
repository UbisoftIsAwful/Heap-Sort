#include <iostream>
#include <vector>

class InsertionSortArray {
    private:
    int arraySize;
    std::vector<int> array;

    public:
    InsertionSortArray();
    InsertionSortArray(int arraySize);

    void InsertionSort();

    void FillArray();

    int GetArraySize();

    void PrintArray();

};