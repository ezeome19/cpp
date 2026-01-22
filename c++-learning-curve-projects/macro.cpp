#include <iostream>
#include <string>
#include <sstream>

using namespace std;
int billy[5] ={10,3,44,5,0};
int result=0;
int i{7};
void print (initializer_list<int> vals)
{
    for (auto p=vals.begin(); p!=vals.end(); ++p) { // process a list of values
    std::cout << *p << "\n";
    }
}

int main()
{
    print ({12,3,5,7,11,13,17});
    //string mystrg= "This is a tring";
    //cout<< mystrg;
    //return 0;
    //typecasting: convert a datum from one type to another 
    //int i;
    //float f =3.14;
    //i= int (f);[any of the two will work]
    //i=(int) f;
    //cin with strings
    /*int age;
    string mystg;
    string ftball;
    cout<<"My name is Ugo.\n";
    cout<<"Whats your name ?\n";
    getline (cin, mystg);
    cout<< "So which club do you support?\n";    
    getline (cin, ftball);
    cout<<"Thats cool, Im a "<< ftball<<" fan too\n";    
    cout<<"Ok "<< mystg<<" ,how old are you?\n";
    cin>> age;
    cout<< "OK your "<< age<<" ,So how you feel about becoming a footballer.\n";
    cout<< "Theres a trial in lagos on 27th of this month at Oduduwa stadium, Banana square, if your interested\n";
    return 0;*/
    /*string mstr;
    int quality;
    float price;
    cout<< "enter price\n";
    getline(cin, mstr);
    stringstream(mstr) >>price;
    cout<< "enter quality\n";
    getline(cin, mstr);
    stringstream(mstr) >>quality;
    cout<<"total price: "<< quality*price<<endl;
    return 0;*/
    /* while loop
    int n;
    cout <<"enter a number\n";
    cin >>n ;
    while (n>0)
    {
        cout<< n <<", ";
         --n ;
    }
    cout<<" FIRE \n";
    return 0;*/
    // do while loop
    /*int n;
    do
    {
        cout<<"enter a number 0-10\n";
        cin >>n;
        cout<<"you number is "<<n <<"\n";
    } while (n!= 0, n!=2);
    return 0;*/
    // for loop + contine statement + break statement
    /*for(int n=10; n>0; n--){
        if(n==5) continue;
        cout<< n <<" ,";
        if(n==3){
            cout<<"end\n";
            break;
        }
    }
    cout<<"fire";
    return 0;
    int n=10;
    loop:
    cout<< n <<", ";
    n--;
    if (n>0) goto loop;
    cout<<"FIRE\n";
    return 0;
    for (int n=0; n<5; n++){
        result+=billy[n];
        
    }
    cout<< result;*/
    cout<< i;
    return 0;

}
