#include "array_merge.h"
#include "../mergesort/mergesort.h"

int* array_merge(int num_arrays, int* sizes, int** values) {
  int* temparr = malloc(5 * sizeof(values));
  int* finalarr = malloc(5 * sizeof(values));
  int counter = 0;
  for(int i = 0; i < num_arrays; i++) {
    for (int j = 0; j < sizes[i]; j++) {
      if (!inside_array(temparr, values[j])) {
        temparr[counter] == values[j];
        counter++;
      }
    }
  }
  mergesort(counter, temparr);
  finalarr[0] = counter;
  for (int i = 0; i < counter; i++) {
    finalarr[i + 1] = temparr[i];
  }
  return finalarr;
}

bool inside_array(int* values, int comparison) {
    for(int i = 0; i < sizeof(values); i++) {
      if (values[i] == comparison) {
        return true;
      }
    }
    return false;
  }
