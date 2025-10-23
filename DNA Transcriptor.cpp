#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main()
{
    cout<<"What input format would you like to use?"<<endl;
    cout<<"[1] Text file"<<endl;
    cout<<"[2] Direct input"<<endl;
    int input_method;
    string base_pairs = "";
    cin>>input_method;
    if (input_method == 1){
        cout<<"Input file name (include .txt): ";
        string filename;
        cin>>filename;
        ifstream infile(filename);
        if (!infile){
            cout<<"Could not open file!";
            return 0;
        }
        string line;
        while (getline(infile, line)){
            base_pairs+=line;
        }
    }
    else{
        if (input_method == 2){
            cout<<"Type the base pairs here: ";
        }
    }
    cin>>base_pairs;
    string output = "";
    for (char c : base_pairs) {
        switch (toupper(c)) {
            case 'T': output += 'A'; break;
            case 'A': output += 'U'; break;
            case 'C': output += 'G'; break;
            case 'G': output += 'C'; break;
            default:
                cout << "Invalid character found: " << c << endl;
                return 1;
        }
    }
    cout<<output;
    return 0;
}