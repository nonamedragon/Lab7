#include<iostream>
using namespace std;

int main(){
    int number;
    int Even = 0, Odd = 0;
    while(true){
        cout << "Enter an integer: ";
        cin >> number;
        if(number == 0){
            break;
        }
        if(number % 2 == 0){
            Even += 1;
        }else{
            Odd += 1;
        }
    }
    cout << "#Even numbers = " << Even << endl;
    cout << "#Odd numbers = " << Odd << endl;
    return 0;
}
