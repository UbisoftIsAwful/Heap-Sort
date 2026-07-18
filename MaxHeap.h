#include <vector>
#include <stdexcept>
#include <climits>
#include <algorithm>
using namespace std;

class MaxHeap {
    private:

    int heapSize;
    vector<int> A;

    int parent(int i) const {return (i - 1) / 2;}
    int left(int i) const {return 2 * i + 1;}
    int right (int i) const {return 2 * i + 2;}

    void maxHeapify(vector<int>& A, int i, int size);
    void buildMaxHeap(vector<int>& A);

    void heapIncreaseKey(int i, int key);

    public:

    MaxHeap();
    MaxHeap(const vector<int>& arr);

    int size() const{return heapSize;}
    bool empty() const {return heapSize == 0;}
    int maximum() const;

    int extractMax();
    void insert(int key);

    void heapSort();

    void printHeap() const;
};