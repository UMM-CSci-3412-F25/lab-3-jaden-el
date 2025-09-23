#include "mergesort.h"
#include <stdlib.h>
#include <cstdio>
#include <math.h>

/*
    takes two arrays and combines them in order of least to greatest
    returns a pointer to an output/merged array
*/
int* merge(int size, int mid, int array1[], int array2[]){\
    int* output = (int*) calloc(size, sizeof(int));

    int index1 = 0;
    int index2 = 0;
    int outputIndex = 0;

    while (index1 < mid && index2 < (mid+1)) {
        if(array1[index1] < array2[index2]){
            output[outputIndex] = array1[index1];
            index1++;
        } else {
            output[outputIndex] = array2[index2];
            index2++;
        }
        outputIndex++;
    }
    while(index1 < mid){
        output[outputIndex] = array1[index1];
        outputIndex++;
        index1++;
    }
    while (index2 < (mid + 1)) {
        output[outputIndex] = array2[index2];
        outputIndex++;
        index2++;
    }

    return output; // need to free this memory wherever you call merge()
}

void mergesort(int size, int values[]) {
  // This obviously doesn't actually do any *sorting*, so there's
  // certainly work still to be done.
  //
  // Remember that a key goal here is to learn to use
  // `malloc/calloc` and `free`, so make sure you explicitly
  // allocate any new arrays that you need, even if you
  // might not strictly need to.

    if(size >= 2){ // only run if necessary
        int mid = floor(size/2); // find break point
        int firstArray[mid]; //= calloc(mid, sizeof(int)); // allocate some memory
        int secondArray[mid + 1]; //= calloc(mid + 1, sizeof(int)); // allocate some more memory
        // int product;

        for(int i = 0; i < size; i++){
            if(i < mid){
                firstArray[i] = values[i];
            } else {
                secondArray[i-mid] = values[i];
            }
        }

        mergesort(mid, firstArray); // recursively run on first half
        mergesort((size-mid), secondArray);  // run on second half of array

        int* product = merge(size, mid, firstArray, secondArray); // merge
        // printf("Product of Merge: ");
        for(int j = 0; j < size; j++){
            values[j] = product[j];
            // printf("%d ", product[j]);
        }
        free(product);

        // Housekeeping
        //free(firstArray);
        //free(secondArray);
    }

  return;
}
