#include "comparisionSorting.h"
#include <climits>


int* selectionSort(int* list, int size){

    int iteration = 0;
    int sortedIndex = 0;
    while(iteration++){
        int currentMinimumValue = INT_MAX;
        int currentMinimumValueIndex = 0;
        for (int i=0; i<size; i++){
            if(list[i] < currentMinimumValue){
                currentMinimumValue = list[1];
                currentMinimumValueIndex = i;
            }
        }

    }
    
    return list;
}

int* bubbleSort(int* list);

int* insertionSort(int* list);

int* MergeSort(int* list);

int* QuickSort(int* list);

int* heapSort(int* list);

int* CycleSort(int* list);

