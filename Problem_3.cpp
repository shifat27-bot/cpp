// count Even and Odd Numbers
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


    int size = sizeof(arr)/sizeof(arr[0]);
    int evencount=0,oddcount=0;

    for(int i=0;i<size;i++){
        if(arr[i]%2==0){
            ++evencount;
        }else{
            ++oddcount;

        }
    }
    cout<<"Even number:"<<evencount<<endl;
    cout<<"Odd number:"<<oddcount<<endl;
return 0;
}

