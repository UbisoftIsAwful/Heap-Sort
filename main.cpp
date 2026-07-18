#include "InsertionSortArray.h"
#include "MaxHeap.h"
#include <iostream>
#include <vector>
#include <chrono>
#include <bits/stdc++.h>

//define some important numbers
#define ARRAY_SIZE 500000
#define TIME_UNITS microseconds
#define UNIT_STRING "Microseconds"

//important namespaces
using namespace std;
using namespace std::chrono;

//print array function
void printArray(vector<int>& array, int size) {
    for(int i = 0; i < size; i++) {
        cout << array[i] << ' ';
    }
    cout << "\n\n";
}

//start of main
int main() {
    //create an insertion sort array element
    InsertionSortArray arrayTest(ARRAY_SIZE);

    //2 arrays for heap sorting
    vector<int> heapArray;
    vector<int> heapSort;
    vector<int> heapSorted;

    //if the array size is less than 101 then print the array
    if(ARRAY_SIZE < 101) {
        cout << "Printing test array\n";
        arrayTest.PrintArray();
    }

    //begin non sorted insertion sort array timer
    auto insertionsortstart = high_resolution_clock::now();
    
    //do insertion sort
    cout << "Sorting insertion array\n";
    arrayTest.InsertionSort();

    //end non sorted insertion sort array timer
    auto insertionsortstop = high_resolution_clock::now();

    //calculate difference
    auto insertionsortduration = duration_cast<seconds>(insertionsortstop - insertionsortstart);

    //begin sorted insertion sort array timer
    auto insertionsortedstart = high_resolution_clock::now();

    //do insertion sort
    cout << "Sorting sorted insertion array\n";
    arrayTest.InsertionSort();

    //end sorted insertion sort array timer
    auto insertionsortedstop = high_resolution_clock::now();

    //caculate difference
    auto insertionsortedduration = duration_cast<TIME_UNITS>(insertionsortedstop - insertionsortedstart);

    //if the array size is less than 101 then print the array
    if(ARRAY_SIZE < 101) {
        cout << "Printing test array after sort\n";
        arrayTest.PrintArray();
    }

    //fill heap array with random members
    srand(time(0));
    for(int i = 0; i < ARRAY_SIZE; i++) {
        heapArray.push_back(rand() % ARRAY_SIZE);
    }

    //start non sorted heap sort timer
    auto heapsortstart = high_resolution_clock::now();

    //construct heap (also builds a max heap out of passed in array)
    MaxHeap heap(heapArray);

    //fill heapsort with root of heap i.e. heapsort
    cout << "Sorting heap array\n";
    for(int i = 0; i < ARRAY_SIZE; i++) {
        heapSort.push_back(heap.extractMax());
    }

    //stop non sorted heap sort timer
    auto heapsortstop = high_resolution_clock::now();

    //if the array size is less than 101 then print the sorted array using heap sort
    if(ARRAY_SIZE < 101) {
        cout << "Sorted array after heap sort: \n";
        printArray(heapSort, heapSort.size()); 
    }

    //calculate difference
    auto heapsortduration = duration_cast<TIME_UNITS>(heapsortstop - heapsortstart);

    //start sorted heap sort timer
    auto heapsortedstart = high_resolution_clock::now();

    //construct heap (also builds a max heap out of passed in array)
    MaxHeap sortedheap(heapSort);

    //fill heapSorted with roof of sortedheap i.e. worst case for heap sort
    cout << "Sorting sorted heap array\n";
    for(int i = 0; i < ARRAY_SIZE; i++) {
        heapSorted.push_back(sortedheap.extractMax());
    }

    //stop sorted heap sort timer
    auto heapsortedstop = high_resolution_clock::now();

    //if the array size is less than 101 then print the sorted array using heap sort
    if(ARRAY_SIZE < 101) {
        cout << "Sorted array after heap sort: \n";
        printArray(heapSort, heapSort.size());
    }

    //calculate difference
    auto heapsortedduration = duration_cast<TIME_UNITS>(heapsortedstop - heapsortedstart);

    //print timing results
    cout << "Insertion sort time: " << insertionsortduration.count() << ' ' << "Seconds" << "\n";
    cout << "Insertion sort time after already being sorted: " << insertionsortedduration.count() << ' ' << UNIT_STRING << "\n\n";
    cout << "Heap sort time: " << heapsortduration.count() << ' ' << UNIT_STRING << "\n";
    cout << "Heap sort time after already being sorted: " << heapsortedduration.count() << ' ' << UNIT_STRING << "\n\n";

    return 0;
}