// Count Frequency of Each Element
#include <iostream>
using namespace std;

int main() {
    const int MAX = 100;
    int arr[MAX], freq[MAX];
    int n;

    cout << "Enter the number of elements (up to " << MAX << "): ";
    cin >> n;

    if (n > MAX || n <= 0) {
        cout << "Invalid number of elements!";
        return 1;
    }

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        freq[i] = -1;
    }


    for (int i = 0; i < n; i++) {
        if (freq[i] != -1) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                freq[j] = 0;
            }
        }
        freq[i] = count;
    }

    cout << "{ ";
    for (int i = 0; i < n; i++) {
        if (freq[i] != 0) {
            cout << arr[i] << ": " << freq[i];
            if (i < n - 1) cout << ", ";
        }
    }
    cout << " }" << endl;

    return 0;
}
