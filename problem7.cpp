// Find second largest

#include <iostream>
using namespace std;

int main() {
    const int MAX = 100;
    int arr[MAX];
    int n;

    cout << "Enter the number of elements (at least 2): ";
    cin >> n;

    if (n < 2 || n > MAX) {
        cout << "Invalid number of elements!";
        return 1;
    }

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest = arr[0];
    int secondLargest = arr[0];


    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }


    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] != largest) {
            if (!found || arr[i] > secondLargest) {
                secondLargest = arr[i];
                found = true;
            }
        }
    }

    if (found) {
        cout << "Second largest element: " << secondLargest << endl;
    } else {
        cout << "No second largest element found!" << endl;
    }

    return 0;
}
