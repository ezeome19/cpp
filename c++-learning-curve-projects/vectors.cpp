#include <vector>
#include <map>
#include <iostream>

using namespace std;
void print (initializer_list<int> vals)
{
    for (auto p=vals.begin(); p!=vals.end(); ++p) 
    { 
        // process a list of values
        cout << *p << "\n";
    }
}
int main() {
    for ( int i : { 2, 3, 5, 7, 9, 13, 17, 19 } ) {
        cout << i <<endl;
    }
    print ({12,3,5,7,11,13,17});
    vector<int> v = { 1, 2, 3, 4, 5 };  //intialize vector using an initializer_list
    for (vector<int>::iterator it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";
    }
    return 0;
    std::map<char,int> mymap;
    mymap['b'] = 100;
    mymap['a'] = 200;
    mymap['c'] = 300;
// Iterate over all tuples
    for (map<char,int>::iterator var = mymap.begin(); var != mymap.end(); ++var)
    {
        cout << var->first << " => " << var->second << '\n';
    }
    
    
}