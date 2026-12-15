#include<iostream>
#include<string>

using namespace std;

int main(){
    string pass;
    cout << "Create a password: ";
    cin >> pass;

    int count = 0;
    bool isGood = false;

    for(int i = 0; i < (int)pass.size(); i++){
        if(pass[i] == '7'){
            count++;
        }else{
            if(count == 3){
                isGood = true;
            }
            count = 0;
        }
    }

    if(count == 3){
        isGood = true;
    }

    if(isGood){
        cout << "Good password.\n";
    }else{
        cout << "Bad password.\n";
    }

    return 0;
}
