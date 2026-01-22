#include <iostream>
#include <fstream>
using namespace std;
int main(){
    /*
    float amt,creditamt,debitamt;
    char ch;
    cout<<"Enter initial amount\n";
    cin>>amt;
    cout<<"Enter\nc for credit\nd for debit\nb for balance\n";
    cin>>ch;
    switch(ch)
    {
        case 'c':
        cout<<"Enter credit amount\n";
        cin>>creditamt;
        amt=amt+creditamt;
        cout<<"New Amount="<<amt;
        break;
        case 'd':
        cout<<"Enter debit amount\n";
        cin>>debitamt;
        if(amt>=debitamt)
        {
            amt=amt-debitamt;
            cout<<"New Amount="<<amt;
        }
        else
        cout<<"Insufficient amount";
        break;
        case 'b':
        cout<<"Amount in your account="<<amt;
        break;
        default:
        cout<<"Invalid Input!!!";
    }
*/

    ofstream ofile; 	// making object of class ofstream
    ofile.open("easy.txt"); 	// open "easy.txt" for writing data

    // write to a file
    ofile << "Nemonet TYP" <<endl;
    ofile << "An ISO 9001:2023 Certified Programmer" <<endl;
    //ofile.close(); 	// close the file

    char str[100]; 	// Declaring variables to store data from file
    ifstream ifile; 	// making object of class ifstream
    ifile.open("easy.txt"); 	// open "easy.txt" for reading
    cout << "Content of easy.txt file is given below :-"<<endl;
   
        // while the end of file [ eof() ] is not reached
    while (!ifile.eof()) {
        ifile.getline(str, 100); 	// read a line from file
        cout << str << endl; 	// print the file content
    }
    ifstream fin("easy.txt");
 		char ch;
 		int i,alpha=0;
 		while(fin)
 		{
 			fin.get(ch);
 			i=ch;
        
 			if((i >=65 && i <=90) || (i >=97 && i <=122))
 			alpha++;
 		}
 		cout<<"\n No. of alphabelt in easy.txt file : "<<alpha;
    ifile.close(); 	// close the file
    
   

}



    /*
    ### Output ###
    Enter initial amount
    5000
    Enter
    c for credit
    d for debit
    b for balance
    d 
    
    Enter debit amount
    2000
    New Amountt=3000.0
    
    
    */
