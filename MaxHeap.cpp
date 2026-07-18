#include "MaxHeap.h"
#include <vector>
#include <stdexcept>
#include <climits>
#include <algorithm>
#include <iomanip>
#include <iostream>

using namespace std;

//empty constructor
MaxHeap::MaxHeap() {
    //set array size to 100
    heapSize = 100;

    //create an array
    int array[heapSize];

    //for every element of the heap array
    for(int i = 0; i < heapSize; i++) {
        //set array at i equal to the largest element of the array
        array[99 - i] = i;

        //initialize the vector for the heap
        A.push_back(array[i]);
    }
    buildMaxHeap(A);
}

//constructor with vector input
MaxHeap::MaxHeap(const vector<int>& arr) {
    A = arr;
    heapSize = A.size();
    buildMaxHeap(A);
}

//print heap
void MaxHeap::printHeap() const {
    //initialize j
    int j = 2;

    //go over every element of the heap array
    for(int i = 0; i < heapSize; i++) {

        //add spaces between the elements
        cout << A[i] << ' ';

        //if i = 0 enter once
        if(i == 0) {
            cout << '\n';
        }

        //otherwise when i is equal to j
        else if(i == j) {
            //increment j to the end of the next row
            j = 2 + (j * 2);

            //enter once for appearance
            cout << '\n';
        }
    }
    cout << "\n\n";
}

//heapify current node
void MaxHeap::maxHeapify(vector<int>& A, int i, int size) {
    //initalize some important variables
    int largest = i;
    int l = left(i);
    int r = right(i);
    
    //if left child is larger
    if (l < size && A[l] > A[largest]) {
        //set largest to left child
        largest = l;
    }
    
    //if right child is larger
    if (r < size && A[r] > A[largest]) {
        //set largest to right child
        largest = r;
    }
    
    //if the root is not the largest
    if (largest != i) {
        //swap with the largest child
        swap(A[i], A[largest]);
        //recursively call maxHeapify function
        maxHeapify(A, largest, size);
    }
}

//build an array into an max heap
void MaxHeap::buildMaxHeap(vector<int>& A) {
    //initialize heapSize
    heapSize = A.size();

    //call maxHeapify for all nodes at leafs
    for(int i = heapSize/2 - 1; i >= 0; i--) {
        maxHeapify(A, i, heapSize);
    }

}

//swap max with last element of the array and delete new last element
int MaxHeap::extractMax() {
    //set temp to current max
    int temp = A[0];

    //swap last and root elements
    swap(A[heapSize - 1], A[0]);

    //decrease heapSize by one
    heapSize--;

    //call maxHeapify on the new root
    maxHeapify(A, 0, heapSize);

    //return old max
    return temp;
}