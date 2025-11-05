#include <iostream>
#include <algorithm>

// Function to sort an array of numbers using std::sort
void sortArray(int arr[], int size) {
    if (size <= 1) {
        return; // Already sorted if size is 0 or 1
    }
    
    // Use standard library sort for simplicity and efficiency
    std::sort(arr, arr + size);
}

// Alternative implementation using manual quicksort (for educational purposes)
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        // Partition the array
        int pivot = arr[high];
        int i = low - 1;
        
        for (int j = low; j < high; j++) {
            if (arr[j] < pivot) {
                i++;
                std::swap(arr[i], arr[j]);
            }
        }
        std::swap(arr[i + 1], arr[high]);
        int pi = i + 1;
        
        // Recursively sort elements before and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Wrapper function for quicksort
void sortArrayQuickSort(int arr[], int size) {
    if (size <= 1) {
        return;
    }
    quickSort(arr, 0, size - 1);
}

// Function to print array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

// Example usage
int main() {
    // Example 1: Using std::sort
    int arr1[] = {64, 34, 25, 12, 22, 11, 90};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    
    std::cout << "Original array: ";
    printArray(arr1, n1);
    
    sortArray(arr1, n1);
    
    std::cout << "Sorted array (using std::sort): ";
    printArray(arr1, n1);
    
    // Example 2: Using quicksort
    int arr2[] = {64, 34, 25, 12, 22, 11, 90};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    
    std::cout << "\nOriginal array: ";
    printArray(arr2, n2);
    
    sortArrayQuickSort(arr2, n2);
    
    std::cout << "Sorted array (using quicksort): ";
    printArray(arr2, n2);
    
    return 0;
}


