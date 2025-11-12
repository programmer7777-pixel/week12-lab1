#include <iostream>
using namespace std;

void factorial(int num, int* fact) {
    *fact = 1;
    for (int i = 1; i <= num; i++) {
        *fact *= i;
    }
}
int main() {
    int fact;
    int n;cout<<"Enter a number: ";cin>>n;
    factorial(n, &fact);
    cout<<"The factorial of "<<n<<" is: "<<fact;
    return 0;
}