#include <iostream>
using namespace std;
class body_index{
    //body index in this program is a ratio of height to weight
    int height, weight;
    public:
       void set_value(int, int);
       int div_hw(void){return (height)/(weight);}
};
void body_index::set_value(int a, int b){
    height=a;
    weight=b;
}
int main(){
    int n, x;
    body_index*d=new body_index[2];
    for(n=0;n<2;n++){
        cout<<"pls enter your height first then weight to get your body index"<<endl;
        }
    cout<<"these are the values you entered and the results below"<<endl;
    for(x=0;x<5;x++){
    cout<<d[x].div_hw();
        }
    delete [] d;
    return 0;
}