#include <iostream>
using namespace std; 
class myshape {
    //private access members
    //int x, y;
    int *x, *y;
    public:
       //void set_val(int, int);
       myshape(int, int);
       ~myshape();
       int area (){return ((*x) * (*y));}
}/*rcsp1*/ rcsp1(12,44);

//void myshape::set_val(int a, int b){
myshape::myshape(int a, int b){
    x=new int;
    y=new int;
    *x=a;
    *y=b;
}
myshape::~myshape(){
    delete x;
    delete y;
}
int main(){
    myshape rcsp2 (2,333);
    //rcsp1.set_val(3,4);
    //rcsp2.set_val(9,2);
    cout<<"area 1 and 2 for the two rectangles is "<<rcsp1.area()<<endl;
    cout <<rcsp2.area();
    return 0;
}