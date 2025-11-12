#include <iostream>
using namespace std;

int findmax(const int* arr, int size) {
    const int *max=arr;
    for(int i=1;i<size;i++) {
        if(arr[i]>*max) {
            max=&arr[i];
        }
    }
    return *max;
}


int main() {
    int size;cout<<"Enter size of array: ";cin>>size;
    int* arr = new int[size];
    cout<<"Enter "<<size<<" elements: "<<endl;
    for(int i=0;i<size;i++) cin>>arr[i];

    cout<<"The largest element in array is: "<<findmax(arr,size);
    delete[] arr;
    return 0;
}
