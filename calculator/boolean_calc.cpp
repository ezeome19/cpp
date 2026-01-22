#include<iostream>
#include<string>

using namespace std;

bool c;
bool A;
bool B;

string gate;
bool and1(){
    cin>> A;
    cin>> B;
    c = A && B;
    cout<<"The bool value for your input is: "<< c <<endl;
    return 0;
    }
bool or1(){
    cin>> A;
    cin>> B;
    c = A || B;
    cout<<"The bool value for your input is: "<< c <<endl;
    return 0;
    }
bool not1(){
    cin>> A;
    c =!A;
    cout<<"The bool value for your input is: "<< c <<endl;
    return 0;
    }

bool gaste(){
    while(gate != "exit"){
        cout<<" input either (or, and, not)gate"<<"\n";
        cin>> gate;
        if (gate == "or")
        {
            or1();
        }
        else if (gate == "and")
        {
            and1();
        }
        else if (gate=="not")
        {
            not1();
        }
        else if (gate == "exit")
        {
            break;
        }
        else
        {
            cout<<"invalid input"<<endl;
        }
    }
    return 0;
}

int main(){
    cout<<"""welcome this is a logic gate calculator which allows a user to input either 0 or 1 """<<"\n";
    gaste();
    return 0;
}