#include <iostream>
using namespace std;

long FibRecursive(int n){

    if(n<=1){
        return n;
    }
    return FibRecursive(n-1) + FibRecursive(n-2);
}

int main(){

    int n;
    cout << "Enter the value of N ";
    cin >> n;
    cout << "Recursive Fibonacci is " << FibRecursive(n) << endl;
}
