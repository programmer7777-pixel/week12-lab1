#include <iostream>
using namespace std;

void findminmax(const int* arr, int size, int* minval, int* maxval) {
    *minval=arr[0];
    *maxval=arr[0];
    for(int i=1;i<size;i++) {
        if(arr[i]<*minval) {
            *minval=arr[i];
        }
        else if(arr[i]>*maxval) {
            *maxval=arr[i];
        }

    }
    cout<<"The minimum value is : "<<*minval<<endl;
    cout<<"The maximum value is : "<<*maxval<<endl;
}


int main() {
    int size;cout<<"Enter size of array: ";cin>>size;
    int* arr = new int[size];
    cout<<"Enter "<<size<<" elements: "<<endl;
    for(int i=0;i<size;i++) cin>>arr[i];

    int minval=arr[0];
    int maxval=arr[0];
    findminmax(arr,size,&minval,&maxval);
    delete[] arr;
    return 0;
}
