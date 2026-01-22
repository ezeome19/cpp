#include <iostream>
using namespace std;
//calculator to perform basic DMAS, Trig functions, Log, Differenciation
//Integration, Permutation & Combination, quadratic and polinomial expression

float ch_set(){
    char ch_rep;
    float n, p, result =0;
    while (ch_rep != '='){
        cin>> n >> ch_rep;
        if (ch_rep == '+'){
            result += n;
            
        }        
    }
    p= result+n;
    return (p);
}

int main()
{
    float result = ch_set();
    cout<< result<<endl;
    return 0;
}




