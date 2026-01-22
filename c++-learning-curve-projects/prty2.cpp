// friend class
/*#include <iostream>
using namespace std; 
class CSquare; 
class CRectangle { 
 int width, height; 
 public: 
 int area () 
 {return (width * height);} 
 void convert (CSquare a); 
}; 
class CSquare {
 int side;   
 public: 
 void set_side (int a) 
 {
    side=a;
 } 
 friend class CRectangle; 
}; 
void CRectangle::convert (CSquare a) { 
 width = a.side; 
 height = a.side; 
} 
 
int main () { 
 CSquare sqr; 
 CRectangle rect; 
 sqr.set_side(4); 
 rect.convert(sqr); 
 cout << rect.area(); 
 return 0; 
}*/
// constructors and derived classes 
#include <iostream> 
using namespace std; 
class mother { 
   public: 
      mother ()
      { cout << "mother: no parameters\n"; } 
      mother (int a)
      { cout << "mother: int parameter\n"; } 
   }; 
class daughter : public mother { 
   public: 
      daughter (int a) 
      { cout << "daughter: int parameter\n\n"; } 
   }; 

class son : public mother { 
   public: 
      son (int a) : mother (a) 
      { cout << "son: int parameter\n\n"; } 
   }; 

int main () { 
daughter cynthia (0); 
son daniel(0); 
return 0;
}