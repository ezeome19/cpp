#include <iostream>
#include <sstream>
using namespace std; 
#define N_MOVIES 5
struct movies_t {
    string title; 
    int year; 
} films [N_MOVIES]; 
void printmovie (movies_t movie); 
int main () 
{ 
    string mystr; 
    int n; 
    for (n=0; n<N_MOVIES; n++) 
    { 
        cout << "Enter title: "; 
        getline (cin,films[n].title); 
        cout << "Enter year: "; 
        getline (cin,mystr); 
        stringstream(mystr) >> films[n].year; 
    } 
    cout << "\nYou have entered these movies:\n"; 
    for (n=0; n<N_MOVIES; n++) 
    printmovie (films[n]); 
    return 0; 
} 
void printmovie (movies_t movie) 
{ 
    cout << movie.title; 
    cout << " (" << movie.year << ")\n"; 
}
/*
#include <iostream>
using namespace std; 
class CRectangle { 
 int width, height; 
 public: 
 void set_values (int, int); 
 int area () {return (width * height);} 
 friend CRectangle duplicate (CRectangle); 
}; 
void CRectangle::set_values (int a, int b) { 
 width = a; 
 height = b; 
} 
CRectangle duplicate (CRectangle rectparam) 
{ 
 CRectangle rectres; 
 rectres.width = rectparam.width*2; 
 rectres.height = rectparam.height*2; 
 return (rectres); 
} 
int main () { 
 int meta, alpha;
 CRectangle rect, rectb; 
 cin>>meta;
 cin>>alpha;
 rect.set_values(meta,alpha);
 rectb = duplicate (rect); 
 cout << rectb.area(); 
 return 0; 
}*/ 