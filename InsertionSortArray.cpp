#include <iostream>
#include <bits/stdc++.h>
#include <iomanip>
#include "InsertionSortArray.h"

using namespace std;

//insertion sort array consturctor
InsertionSortArray::InsertionSortArray() {
    //default arraysize is 10
    arraySize = 400000;

    //initialize the size of the vector<int>
    array.resize(arraySize);

    //assign array elements(defualt constructor just creates an increasing array)
    for(int i = 0; i < arraySize; i++) {
        array[i] = arraySize - i;
    }
}

//constructor with arraySize argument
InsertionSortArray::InsertionSortArray(int arraySize) {
    //initialize the private member arraySize
    this->arraySize = arraySize;

    //initialize the size of the array
    array.resize(arraySize);

    //initialize all elements of the array using the rand() function(values cannot be larger than the size of the array)
    srand(time(0));
    for(int i = 0; i < arraySize; i++) {
        array[i] = std::rand() % arraySize;
    }
}

//return array size function
int InsertionSortArray::GetArraySize() {
    return arraySize;
}

//actual insertion sort
void InsertionSortArray::InsertionSort() {
    //variable to exit sort if array is already sorted
    int elementswaps = 0;

    //for every element in the array
    for(int i = 1; i < arraySize; i++) {
        //for every element less than the current element
        for(int j = i; j > 0; j--) {
            //if the current element is larger than the one before it swap them
            if(array[j] > array[j - 1]) {
                swap(array[j], array[j - 1]);
                elementswaps = 1;
            }
        }
        //if no elements swaped after a pass of outer loop exit loop
        if(!elementswaps) {
            break;
        }
    }
}

//print array
void InsertionSortArray::PrintArray() {
    //for every 5 elements in the array
    for(int i = 0; i < arraySize; i += 5) {
        //output 5 elements then an enter
        cout << setw(6) << array[i]
        << setw(6) << array[i + 1]
        << setw(6) << array[i + 2]
        << setw(6) << array[i + 3]
        << setw(6) << array[i + 4]
        << '\n';
    }
}