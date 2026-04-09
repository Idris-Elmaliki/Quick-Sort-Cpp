#include <iostream>

class QuickSort {
    // We isolate swapping so the partition logic stays clean and readable
    void swap(int arr[], const int& first, const int& second) {
        int temp = arr[first];

        arr[first] = arr[second];
        arr[second] = temp; 
    }

    // We partition so that everything < pivot ends up on its left,
    // which allows recursion to work on smaller, independent subarrays
    int pivot(int arr[], const int& pivotIndex, const int& endIndex) {
        int swapIndex = pivotIndex; 

        // We scan once and expand the "smaller than pivot" region as we go
        for(int i = pivotIndex + 1; i <= endIndex; i++) {
            if(arr[i] < arr[pivotIndex]) {
                ++swapIndex; 
                swap(arr, swapIndex, i); // keeps smaller values grouped together
            }
        }

        // Move pivot into its correct sorted position
        swap(arr, pivotIndex, swapIndex);

        return swapIndex;
    }

public: 
    void sort(int arr[], const int& left, const int& right) {
        // Base case prevents unnecessary recursion on single/empty ranges
        if(left >= right)
            return; 
        
        int pivotIndex = pivot(arr, left, right); 

        // Recursively sort partitions since they are now independent
        sort(arr, left, pivotIndex - 1); 
        sort(arr, pivotIndex + 1, right);
    }
};
