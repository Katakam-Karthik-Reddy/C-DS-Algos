#ifndef COMPARISIONSORTING_H
#define COMPARISIONSORTING_H

#ifdef __cplusplus
extern "C" {
#endif



int* selectionSort(int* list, int size);

int* bubbleSort(int* list);

int* insertionSort(int* list);

int* MergeSort(int* list);

int* QuickSort(int* list);

int* heapSort(int* list);

int* CycleSort(int* list);




#ifdef __cplusplus    
}
#endif

#endif // COMPARISIONSORTING_H
