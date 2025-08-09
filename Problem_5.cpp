// Search elements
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
int target;
cout<<endl<<"Please enter target number : ";
cin>>target;
cout<<endl;
int index=-1;
for(int i=0;i<size;i++){
    if(arr[i]==target){
        index=i;
        break;
    }
}
if(index != -1){
    cout<<"Number found at index:"<<index<<endl;
}else{
    cout<<"Number not found index:"<<index<<endl;
}
return 0;
}

