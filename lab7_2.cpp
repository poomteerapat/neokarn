#include<iostream>
using namespace std;

int main(){
    int i;
    int sum2 = 0, sum3 = 0;
    cout << "Enter an integer: ";
    cin >> i;
    while (i != 0){
    if (i%2 == 0){
        sum2++;
    }
    else{
        sum3++;
    }
        
    cout << "Enter an integer: ";
    cin >> i;
        
    }
    cout << "#Even numbers = " << sum2 << "\n";
    cout << "#Odd numbers = "<< sum3 << "\n";
    return 0;
}
