#include<iostream>
#include<string>
using namespace std;

int main(){
    string password;
    bool good = false;

    cout << "Create a password: ";
    cin >> password;

    for(int i = 0; i <= 6; i++){
        if(password[i] == '7' &&
           password[i+1] == '7' &&
           password[i+2] == '7'){

            if((i == 0 || password[i-1] != '7') &&
               (i+3 >= 9 || password[i+3] != '7')){
                good = true;
            }
        }
    }

    if(good){
        cout << "Good password.";
    }else{
        cout << "Bad password.";
    }

    return 0;
}