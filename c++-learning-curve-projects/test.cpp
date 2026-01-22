/*#include <iostream>
#include <string>
#include <new>
using namespace std;
int main(){
    //string  mystr;
    /*int * p;
    int no_s[5];
    p= no_s; *p=10;
    p++; *p=20;
    p= &no_s[2]; *p=10;
    p= no_s+3; *p=30;
    p= no_s; *(p+4)=10;
    for (int i=0; i<5; i++){
        cout<<no_s[i]<<", ";
    }
    cout<<"Hello";*/
    
    //program to take no os students, names and math scores.
    /*cout<< "Pls enter no of students in this class";
    int no_s, i;
    cin>>no_s;
    string name[i];
    int mathg[i];
    char *list_no;
    list_no=0;
    for(i=0; i< no_s; i++){
        cout<<"enter student name  ";
        cin>>name[i];
    }
    for(i=0; i<no_s; i++){
        cout<<"enter student math score  ";
        cin>>mathg[i];
    }
    for(i=0; i<no_s; i++){
        cout<<name[i]<<'\n'<<mathg[i];
    }*/
    /*int n=0;
    int i;
    cout<<"enter no of names:  \n";
    cin >> i;
    string*sec_;
    
    
    cout<<sec_[2]<<endl;
return 0;
}*/
// template specialization 
/*#include <iostream> 
using namespace std; 
 
// class template: 
template <class T> 
class mycontainer { 
    T element; 
  public: 
    mycontainer (T arg) {element=arg;} 
    T increase () {return ++element;} 
}; 
 
// class template specialization: 
template <> 
class mycontainer <char> { 
    char element; 
  public: 
    mycontainer (char arg) {element=arg;} 
    char uppercase () 
    { 
      if ((element>='a')&&(element<='z')) 
      element+='A'-'a'; 
      return element; 
    } 
};
 
int main () { 
  mycontainer<int> myint (7); 
  mycontainer<char> mychar ('j'); 
  cout << myint.increase() << endl; 
  cout << mychar.uppercase() << endl; 
  return 0; 
}*/
/*#include <cstdio>
 int main()
 {
    char op1 = 'a';  // "a" letter (i.e. small case)
    int mask = 0xDF; // choosing a proper mask
    printf("a (AND) mask = A\n");
    printf("%c   &   0xDF = %c\n", op1, op1 & mask);
   
    return 0;
 }
#include <iostream> 
#include <exception> 
using namespace std; 
class myexception: public exception 
{ 
virtual const char* what() const throw() 
{ 
return "My exception happened"; 
} 
} myex; 
int main () 
{ try 
{ 

throw myex; 
} 
catch (exception& e) 
{ 
cout << e.what() << endl; 
}
return 0; 
}*/
#include <iostream>
#include <string>
#include <vector>
#include <memory>
using namespace std;

class CDummy { 
  public: 
    static int n; 
    CDummy () { n++; }; 
    ~CDummy () { n ; }; 
}; 

int main()
{
// two shared pointers representing two persons by their name
shared_ptr<string> pNico(new string("nico"));
shared_ptr<string> pJutta(new string("jutta"));
// capitalize person names
(*pNico)[0] = 'N';
pJutta->replace(0, 1,"J");
// put them multiple times in a container
vector<shared_ptr<string>> whoMadeCoffee;
whoMadeCoffee.push_back(pJutta);
whoMadeCoffee.push_back(pJutta);
whoMadeCoffee.push_back(pNico);
whoMadeCoffee.push_back(pJutta);
whoMadeCoffee.push_back(pNico);

// print all elements
for (auto ptr : whoMadeCoffee) {
  cout << *ptr << " ";
  }
cout << endl;
// overwrite a name again
*pNico = "Nicolai";
// print all elements again
for (auto ptr : whoMadeCoffee) {
  cout << *ptr << " ";
  }
cout << endl;
// print some internal data
cout << "use_count: " << whoMadeCoffee[0].use_count() << endl;
 


int CDummy::n = 0; 

 
  CDummy a; 
  CDummy b[5]; 
  CDummy * c = new CDummy; 
  cout << a.n << endl; 
  delete c; 
  cout << CDummy::n << endl; 
  return 0; 

}
