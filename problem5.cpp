#include <iostream>
using namespace std;

int reversearray(int* arr, int size) {
    int* start=arr;
    int* end=arr+size-1;

    while(start<end) {
        int temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
}
int main() {
    int n;
    cout<<"Enter the number of elements: ";cin>>n;
    int arr[n];
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++) cin>>arr[i];
    reversearray(arr,n);
    cout<<"Reversed array: "<<endl;
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    return 0;
}
