// Running sum
#include <iostream>
using namespace std;

int main() {
    const int MAX = 100;
    int arr[MAX], runSum[MAX];
    int n;

    cout << "Enter the number of elements : ";
    cin >> n;

    if (n > MAX || n <= 0) {
        cout << "Invalid number of elements!";
        return 1;
    }

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }


    runSum[0] = arr[0];
    for (int i = 1; i < n; i++) {
        runSum[i] = runSum[i - 1] + arr[i];
    }

    cout << "Running sum:\n";
    for (int i = 0; i < n; i++) {
        cout << runSum[i] << " ";
    }

    return 0;
}
