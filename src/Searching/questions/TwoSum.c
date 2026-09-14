
#include "searching.h"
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



int main(int argc, char *argv[]){

    printf("This is searching algorithms\n");

    int list[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int n = sizeof(list)/sizeof(int);
    int *list_of_two_index = findSumOfTwo(list, n, 3);

    if(list_of_two_index==NULL){
        printf("count not find the two element adding up to target sum provided");
    }
    else{
        printf("indies of the elements add up to %d are %d and %d\n", search_element, list_of_two_index[0], list_of_two_index[1]);
    }
}
