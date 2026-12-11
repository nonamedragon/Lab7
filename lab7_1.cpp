#include<iostream>
#include<string>

using namespace std;

int main(){
  int i = 0,Sum7 = 0;
  string password;
  cout << "Create a password: ";
  cin >> password;
  while(i < password.length()){
      if(password[i] == '7'){
          Sum7 += 1;
      }
      i++;
  }
  i = 0;
  while(i < password.length()){
    if(password[i] == '7' && password[i+1] == '7' && password[i+2] == '7' && Sum7 == 3){
        cout << "Good password.";
        break;
    }else if(Sum7 > 3 || Sum7 < 3){
        cout << "Bad password.";
        break;
    }
    i++;
  }
  return 0;
}