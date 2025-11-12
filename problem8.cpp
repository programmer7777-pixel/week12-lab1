#include <iostream>
#include <string>
using namespace std;
int strLength(char* c) {
    int length = 0;
    while (c[length]!='\0') {
        length++;
    }
    return length;
}
int main() {
    char c[100];
    cout << "Enter a string: ";
    cin.getline(c,100);
    cout<<"The length: "<<strLength(c)<<endl;
    return 0;
}