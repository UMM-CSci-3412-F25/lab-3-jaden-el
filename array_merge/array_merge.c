#include "array_merge.h"
#include "../mergesort/mergesort.h"
#include <stdlib.h>
#include <stdbool.h>
#include <cstdlib>

int* array_merge(int num_arrays, int* sizes, int** values) {
  int total_elements = 0;
  for (int i = 0; i < num_arrays; i++) {
    total_elements += sizes[i];
  }

  int* temparr = (int*)malloc(total_elements * sizeof(int));
  int temparr_count = 0;

  for (int i = 0; i < num_arrays; i++) {
    for (int j = 0; j < sizes[i]; j++) {
      temparr[temparr_count++] = values[i][j];
    }
  }

  mergesort(temparr_count, temparr);

  int* unique_arr = (int*)malloc(total_elements * sizeof(int));
  int unique_count = 0;

  if (temparr_count > 0) {
    unique_arr[unique_count++] = temparr[0];
    for (int i = 1; i < temparr_count; i++) {
      if (temparr[i] != temparr[i - 1]) {
        unique_arr[unique_count++] = temparr[i];
      }
    }
  }

  free(temparr);

  int* final_arr = (int*)malloc((unique_count + 1) * sizeof(int));
  final_arr[0] = unique_count;
  for (int i = 0; i < unique_count; i++) {
    final_arr[i + 1] = unique_arr[i];
  }

  free(unique_arr);
  return final_arr;
}

bool inside_array(int* values, int size,int comparison) {
    for(int i = 0; i < size; i++) {
      if (values[i] == comparison) {
        return true;
      }
    }
    return false;
  }
