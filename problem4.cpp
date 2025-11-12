#include <iostream>
using namespace std;

int sumarray(int* arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}
int main() {
    int size;cout<<"Enter size of array: ";cin>>size;
    int* arr = new int[size];
    cout<<"Enter "<<size<<" elements: "<<endl;;
    for(int i=0;i<size;i++) cin>>arr[i];
    cout<<"The sum of the array elements: "<<sumarray(arr,size);
    delete[] arr;
    return 0;
}
