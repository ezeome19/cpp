#include <iostream>
#include <fstream>
using namespace std;
template<class BidirIt>
    void test(BidirIt a, std::bidirectional_iterator_tag)  {
    std::cout << "Bidirectional iterator is used" << std::endl;
    }
 
    template<class ForwIt>
    void test(ForwIt a, std::forward_iterator_tag)  {
    std::cout << "Forward iterator is used" << std::endl;
    }
 
    template<class Iter>
    void test(Iter a)  {
    test(a, typename std::iterator_traits<Iter>::iterator_category());
    };

main(){
    ofstream Nwfile("Nw.txt");
    if (Nwfile.is_open()){
        cout<<"example file\n";
    }
    fstream Wfile("Rails.txt");
    fstream Qfile;
    Qfile.open("Bars.txt");
    if (Qfile.is_open()){
        cout<< "proceed";
    }
    // entire block is a part of a lamba expression
    int x=0;
    int y=42;
    auto qqq = [x, &y] {             //lamba
    std::cout << "x: " << x << std::endl;
    std::cout << "y: " << y << std::endl;
    ++y; // OK
    };
    x = y = 77;
    qqq();
    qqq();
    std::cout << "final y: " << y << std::endl;

    
    // if(!Wfile.is_open()){
    //     throw bad_alloc();
    // }
}