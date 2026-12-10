#include <stdio.h> // Function to perform insertion sort on an array

void insertion_sort(int arr[], int n) // Function to perform insertion sort on an array
{
    for (int i = 1; i < n; i++) // Iterate through each element of the array starting from the second element
    {
        int key = arr[i];// Store the current element as key
        int j = i - 1;// Initialize j to the index of the previous element

        // Move elements of arr[0..i-1], that are greater than key,
        // to one position ahead of their current position
        while (j >= 0 && arr[j] > key) // While j is within bounds and the current element  is greater than the key
        {
            arr[j + 1] = arr[j];// Shift the current element to the right
            j--;// Decrement j to check the next element
        }
        arr[j + 1] = key;// Place the key in its correct position in the sorted portion of the array
    }
    printf("Sorted array: \n");// Print the sorted array
    for (int i = 0; i < n; i++) // Iterate through the sorted array
    {
        printf("%d ", arr[i]);// Print each element of the sorted array
    }
    printf("\n");
}