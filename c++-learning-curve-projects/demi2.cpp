/*#include <iostream>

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
*/
// standard macro names
#include <iostream>
using namespace std; 
int main() 
{ 
 cout << "This is the line number " << __LINE__; 
 cout << " of file " << __FILE__ << ".\n"; 
 cout << "Its compilation began " << __DATE__; 
 cout << " at " << __TIME__ << ".\n"; 
 cout << "The compiler gives a __cplusplus value of "; 
 cout << __cplusplus;
 return 0; 
}
