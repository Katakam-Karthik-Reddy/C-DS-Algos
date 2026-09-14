#include "searching.h"
#include <stdlib.h>


/**
 * @brief function to search an element in an array using linear search in array
 * @param arr list to be searched in
 * @param size length of the list
 * @param element element to be searched in the list
 * @return int return the index of the element if found, -1 otherwise
 */
int linearSearch(int *arr, int size, int element){
    for(int index=0; index<size; index++){
        if(arr[index] == element){
            return index;
        }
    }
    return -1;
}


/**
 * @brief searching for an element in a list using binary search
 * @param list list to be searched in
 * @param size size of the list
 * @param element element to be searched
 * @return int returns the index of the element if found, -1 otherwise
 */
/**
* Working : we have low and high at the ends of the list. We find the mid point and check if that
* is the value we are searching for if not and target is less the current value we move end to left
* of the mid pointer otherwise we right pointer to right side of the mid pointer. If we find the
* target we return the position
*/
int binarySearch(int *list, int size, int element){
    int low = 0;
    int high = size - 1;
    int mid = 0;
    while(low <= high){
        mid = (low + high) / 2;
        if(list[mid] == element){
            return mid;
        }
        else if(list[mid] < element){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return -1;
}

/**
 * @brief function used to find the two index's of two element adds up to given element
 * @param list list to be searched in
 * @param size size of the list
 * @param sum target sum of two element in the list
 * @return {int, int} pointer to list of two element
 */
/**
* Working : we will have start and end pointers at either ends and we will check if sum of the
* values at the pointer positions is equal to target if not and target is less the sum, we move
* end pointer to left so that the sum become small otherwise we start pointer to right.
*/
int* findSumOfTwo(int *list, int size, int sum){
    int start = 0;
    int end = size - 1;

    int *returnlist = (int *)malloc(sizeof(int));
    while(start < end){
        int currentSum = list[start] + list[end];
        if(currentSum == sum){
            returnlist[0] = start;
            returnlist[1] = end;
            return returnlist;
        }
        else if(currentSum < sum){
            start++;
        }
        else{
            end--;
        }
    }
    return returnlist;
}
