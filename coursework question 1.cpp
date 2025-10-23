#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <fstream>   // <-- added
using namespace std;

int bubblesort(int arr[], int n) {
    int comparison = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparison++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    return comparison;
}

int insertionsort(int arr[], int n) {
    int comparions = 0;
    for (int i = 1; i < n; i++) {
        int current = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > current) {
            comparions++;
            arr[j + 1] = arr[j];
            j--;
        }
        if (j >= 0) comparions++;
        arr[j + 1] = current;
    }
    return comparions;
}

int selectionsort(int arr[], int n) {
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        int mindex = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[mindex]) {
                mindex = j;
            }
        }
        swap(arr[i], arr[mindex]);
    }
    return comparisons;
}

void printarray(int arr[30][30], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
    }
}

void generate_sorted_array(int arr[30][30]) {
    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 30; j++) {
            arr[i][j] = j + 1;
        }
    }
}

void generate_inversely_sorted_array(int arr[30][30]) {
    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 30; j++) {
            arr[i][j] = 30 - j;
        }
    }
}

void generate_random_array(int arrays[30][30]) {
    srand(time(0));
    for (int i = 0; i < 30; i++) {
        for (int j = 0; j < 30; j++) {
            arrays[i][j] = rand() % 100 + 1;
        }
    }
}

void testcomparisons() {
    int arrays[30][30];

    ofstream csv("results.csv");
    if (!csv) {
        cout << "Failed to create results.csv" << endl;
        return;
    }
    csv << "Case,Size,Bubble,Insertion,Selection\n";

    // Sorted
    generate_sorted_array(arrays);
    cout << "sorted arrays:\n\n";
    for (int i = 0; i < 30; i++) {
        int n = i + 1;
        int arr1[30], arr2[30], arr3[30];
        for (int j = 0; j < n; j++) {
            arr1[j] = arrays[i][j];
            arr2[j] = arrays[i][j];
            arr3[j] = arrays[i][j];
        }
        int bubbleCount = bubblesort(arr1, n);
        int insertionCount = insertionsort(arr2, n);
        int selectionCount = selectionsort(arr3, n);

        cout << "Array " << i + 1 << endl;
        cout << "  Bubble Sort Comparisons: " << bubbleCount << endl;
        cout << "  Insertion Sort Comparisons: " << insertionCount << endl;
        cout << "  Selection Sort Comparisons: " << selectionCount << endl;
        cout << endl;

        csv << "Sorted," << n << "," << bubbleCount << "," << insertionCount << "," << selectionCount << "\n";
    }

    // Random (unsorted)
    generate_random_array(arrays);
    cout << "unsorted arrays:\n\n";
    for (int i = 0; i < 30; i++) {
        int n = i + 1;
        int arr1[30], arr2[30], arr3[30];
        for (int j = 0; j < n; j++) {
            arr1[j] = arrays[i][j];
            arr2[j] = arrays[i][j];
            arr3[j] = arrays[i][j];
        }
        int bubbleCount = bubblesort(arr1, n);
        int insertionCount = insertionsort(arr2, n);
        int selectionCount = selectionsort(arr3, n);

        cout << "Array " << i + 1 << endl;
        cout << "  Bubble Sort Comparisons: " << bubbleCount << endl;
        cout << "  Insertion Sort Comparisons: " << insertionCount << endl;
        cout << "  Selection Sort Comparisons: " << selectionCount << endl;
        cout << endl;

        // log to CSV
        csv << "Random," << n << "," << bubbleCount << "," << insertionCount << "," << selectionCount << "\n";
    }

    // Reversed
    generate_inversely_sorted_array(arrays);
    cout << "reversed arrays:\n\n";
    for (int i = 0; i < 30; i++) {
        int n = i + 1;
        int arr1[30], arr2[30], arr3[30];
        for (int j = 0; j < n; j++) {
            arr1[j] = arrays[i][j];
            arr2[j] = arrays[i][j];
            arr3[j] = arrays[i][j];
        }
        int bubbleCount = bubblesort(arr1, n);
        int insertionCount = insertionsort(arr2, n);
        int selectionCount = selectionsort(arr3, n);

        cout << "Array " << i + 1 << endl;
        cout << "  Bubble Sort Comparisons: " << bubbleCount << endl;
        cout << "  Insertion Sort Comparisons: " << insertionCount << endl;
        cout << "  Selection Sort Comparisons: " << selectionCount << endl;
        cout << endl;

       
        csv << "Reversed," << n << "," << bubbleCount << "," << insertionCount << "," << selectionCount << "\n";
    }

    csv.close();  
    cout << "Results also saved to results.csv (open it with Excel).\n";
}

int main() {
    testcomparisons();
}
