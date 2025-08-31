// All C++ array programs from basics to advanced.
#include <iostream>
using namespace std;

// Function to print ASCII banner
void printBanner() {
    cout << "#########################################################\n";
    cout << "#                                                       #\n";
    cout << "#   TTTTT  H   H  EEEEE       RRRR    AAAAA  H   H  U   U  L      #\n";
    cout << "#     T    H   H  E           R   R  A     A H   H  U   U  L      #\n";
    cout << "#     T    HHHHH  EEEE        RRRR   AAAAAAA HHHHH  U   U  L      #\n";
    cout << "#     T    H   H  E           R  R   A     A H   H  U   U  L      #\n";
    cout << "#     T    H   H  EEEEE       R   R  A     A H   H   UUU   LLLLL  #\n";
    cout << "#                                                       #\n";
    cout << "#                 C  H   H   AAAAA  U   U  H   H  AAAAA  N   N   #\n";
    cout << "#                 C  H   H  A     A U   U  H   H  A     A NN  N   #\n";
    cout << "#                 C  HHHHH  AAAAAAA U   U  HHHHH  AAAAAAA N N N   #\n";
    cout << "#                 C  H   H  A     A U   U  H   H  A     A N  NN   #\n";
    cout << "#                 C  H   H  A     A  UUU   H   H  A     A N   N   #\n";
    cout << "#                                                       #\n";
    cout << "#########################################################\n\n";
}

// Function to find max and min
void findMaxMin(int arr[], int n) {
    int maxVal = arr[0], minVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) maxVal = arr[i];
        if (arr[i] < minVal) minVal = arr[i];
    }
    cout << "Maximum = " << maxVal << ", Minimum = " << minVal 
         << "  [THE RAHUL CHAUHAN]" << endl;
}

// Function to find sum and average
void findSumAvg(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    cout << "Sum = " << sum << ", Average = " << (double)sum / n 
         << "  [THE RAHUL CHAUHAN]" << endl;
}

// Linear Search
void linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            cout << "Element found at index " << i 
                 << "  [THE RAHUL CHAUHAN]" << endl;
            return;
        }
    }
    cout << "Element not found!  [THE RAHUL CHAUHAN]" << endl;
}

// Binary Search (array must be sorted)
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

// Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    cout << "Array sorted successfully!  [THE RAHUL CHAUHAN]\n";
}

// Reverse Array
void reverseArray(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
    cout << "Array reversed successfully!  [THE RAHUL CHAUHAN]\n";
}

// Remove duplicates from sorted array
int removeDuplicates(int arr[], int n) {
    if (n == 0 || n == 1) return n;
    int j = 0;
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != arr[i + 1]) arr[j++] = arr[i];
    }
    arr[j++] = arr[n - 1];
    cout << "Duplicates removed!  [THE RAHUL CHAUHAN]\n";
    return j;
}

// Rotate array (right shift by k steps)
void rotateArray(int arr[], int n, int k) {
    k = k % n; // in case k > n
    int temp[n];
    for (int i = 0; i < n; i++) {
        temp[(i + k) % n] = arr[i];
    }
    for (int i = 0; i < n; i++) arr[i] = temp[i];
    cout << "Array rotated successfully!  [THE RAHUL CHAUHAN]\n";
}

// Display array
void display(int arr[], int n) {
    cout << "Array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "  [THE RAHUL CHAUHAN]" << endl;
}

int main() {
    // Show welcome banner
    printBanner();

    int arr[100], n, choice;
    cout << "Enter size of array: ";
    cin >> n;
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    do {
        cout << "\n--- ARRAY MENU ---\n";
        cout << "1. Find Max & Min\n";
        cout << "2. Find Sum & Average\n";
        cout << "3. Linear Search\n";
        cout << "4. Binary Search (sorted array)\n";
        cout << "5. Bubble Sort\n";
        cout << "6. Reverse Array\n";
        cout << "7. Remove Duplicates (sorted array)\n";
        cout << "8. Rotate Array\n";
        cout << "9. Display Array\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: findMaxMin(arr, n); break;
            case 2: findSumAvg(arr, n); break;
            case 3: {
                int key;
                cout << "Enter element to search: ";
                cin >> key;
                linearSearch(arr, n, key);
                break;
            }
            case 4: {
                int key;
                cout << "Enter element to search: ";
                cin >> key;
                int idx = binarySearch(arr, n, key);
                if (idx != -1) 
                    cout << "Element found at index " << idx 
                         << "  [THE RAHUL CHAUHAN]" << endl;
                else 
                    cout << "Element not found!  [THE RAHUL CHAUHAN]" << endl;
                break;
            }
            case 5: bubbleSort(arr, n); break;
            case 6: reverseArray(arr, n); break;
            case 7: n = removeDuplicates(arr, n); break;
            case 8: {
                int k;
                cout << "Enter steps to rotate: ";
                cin >> k;
                rotateArray(arr, n, k);
                break;
            }
            case 9: display(arr, n); break;
            case 0: 
                cout << "Exiting...\nThank you - THE RAHUL CHAUHAN\n\n";
                printBanner(); // farewell banner
                break;
            default: cout << "Invalid choice!  [THE RAHUL CHAUHAN]\n";
        }
    } while (choice != 0);

    return 0;
}
