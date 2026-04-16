// Bool and char : premittive variable types.
#include <iostream>

using namespace std;

int main(){
    bool bvalue = false;  // in c++ for bool(true/false) if true =1 , false =0

    char cvalue = '7';     // char uses single quotes ' '

    /*
    Lower case letters 
'a' → 97
'b' → 98
...
'z' → 122

uper  case letters 
'A' → 65
'B' → 66
...
'Z' → 90

Digits 
'0' → 48
'1' → 49
...
'9' → 57
    */
    wchar_t tchar='i';          // It is used to store characters that need more than 1 byte.

    cout << "the output is: " << bvalue << endl;


    cout << "the char output: " << (int)cvalue << endl;

    cout << "wchar output: " <<  (char)tchar << endl;  // here using (char) used to give the the exact symbol used that is does not give the ASCII number

    cout << "size of char: " << sizeof(char) << endl;
    cout << "size of wchar_t: " << sizeof(wchar_t) << endl; // 
    return 0;
}