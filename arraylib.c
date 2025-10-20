#include <stdio.h>
#include "arraylib.h"
int findMaxIndex(int arr[], int size) {
    int max = 0,i;
    for (i = 1; i < size; i++)
        if (arr[i] > arr[max])
            max = i;
    return max;
}
int findMinIndex(int arr[], int size) {
    int min = 0,i;
    for (i = 1; i < size; i++)
        if (arr[i] < arr[min])
            min = i;
    return min;
}
float findAverage(int arr[], int size) {
    int sum = 0,i;
    for (i = 0; i < size; i++)
        sum += arr[i];
    return (float)sum / size;
}
void displayArray(int arr[], int size) {
    int i;
	for (i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
void reverseArray(int arr[], int size) {
    int i;
	for (i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}
void sortArray(int arr[], int size) {
    int i,j;
	for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int linearSearch(int arr[], int size, int value) {
    int i;
	for (i = 0; i < size; i++)
        if (arr[i] == value)
            return i;
    return -1;
}
