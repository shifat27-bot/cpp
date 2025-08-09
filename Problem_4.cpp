// 2. Reverse the Array
#include<iostream>
using namespace std;
int main(){

    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "You entered:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    int size=sizeof(arr)/sizeof(arr[0]);
    int temp;
    for(int i=0;i<size/2;i++){
         temp=arr[i];
         arr[i]=arr[size-1-i];
         arr[size-1-i]=temp;
    }
    cout<<"Reversed array:";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
        cout<<endl;
    }
return 0;
}
