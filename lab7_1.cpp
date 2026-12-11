#include<iostream>
#include<iostream>
using namespace std;

int main(){
    cout << "Create a password: ";
    string a;
    cin >> a;
    int b = 0;
    int c = 0;
    for(int i = 0;i < 9;i++){
        if(a[i] == '7'){
            b++;
            if(b == 3){
                c = 1;
            }if(b >= 4){
                c = 0;
            }
            
        }else{
            b = 0;
        }
    }
    if(c == 1){
    cout << "Good password.";
    }else{
    cout << "Bad password.";
    }
  return 0;
}
