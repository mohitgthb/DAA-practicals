#include <iostream>
using namespace std;

long FibRecursive(int n){

    if(n<=1){
        return n;
    }
    return FibRecursive(n-1) + FibRecursive(n-2);
}

long FibIterative(int n){

    if(n<=1){
        return n;
    }

    long a=0, b=1, c;
    for(int i=2; i<=n; i++){
        c = a+b;
        a=b;
        b=c;
    }
    return b;
}

int main(){

    int n, choice;
    cout << "Enter the value of N ";
    cin >> n;
    cout << "Choose Recursive or Iterative" << endl << "1. Recursive" << endl << "2. Iterative"<< endl;
    cin >> choice;
    if(choice==1){
        cout << "Recursive Fibonacci is " << FibRecursive(n) << endl;
    } else {
        cout << "Iterative Fibonacci is " << FibIterative(n) << endl;
    }
    
}
