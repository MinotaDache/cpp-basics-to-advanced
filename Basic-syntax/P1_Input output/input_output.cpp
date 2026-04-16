
#include <iostream>

using namespace std;


/* 

// input output 
int main(){

    string Frist_name;
    string Last_name;
    int Day, Month, Year;

    cout << "Welcom to France!" << endl;

    cout << "Enter your Frist name: " << endl;
    cin>> Frist_name;
    cout << "Enter your Last_name: " << endl;
    cin >> Last_name;
    cout << "Hello Sir/Madam " << Frist_name << " " << Last_name<< ", please provide birth date D/M/Y:" << endl;
    cin>> Day >> Month >> Year;
    cout << "Date of Birth: " << Day << "/" << Month << "/" << Year << " G.C" << endl;
    return 0;
}
*/


/*
//variable decaration 
int main(){

    int a=10;  // Variable declared and assigned 
    int b=2;
    int temp= a;
    a=b;       // update the value or reassigned 
    b= temp;

    cout <<"a = " << a << ", " << flush;
    cout <<"b = " << b << endl;
    return 0;   
}
*/


// Strings 
/* 
#include <string>
int main(){
    string text1 = "String is a class, text1 is an object  ";  // A string is called an object because it not only stores text, but also has functions you can use
    string text2 = "string is an object"; // its stores data + functionality 

    //cout << text1 <<" "<< text2 << endl; 
    //concatenation  means joining two or more strings together
    string text3 = text1 + text2;
    cout << text3 << endl;

    return 0;
}

*/


/*

int main(){

    cout <<"Enter your name: " << flush; // << this is insertion operator
    string input;

    // numbers >> this is extraction opertor
    // cin>> input;                         // cin is for single word 
    
    
    //as far as you use getline tool you have to remove "cin>> input;", because it will create error
    getline(cin, input);           // getline is used for full sentences 


    /* for example if I write John Doe in input, it will only prints John because
    cin >> reads input until it sees a space, tab, or newline...i.e space = stop reading...because it follows formatting rule.
    therefore to fix it we use getline(cin, input)
    cout << "You Entered: " << input << endl;

    cout << "Enter your ID: " << flush;
    int value;
    cin >> value;
    cout<< "Your ID is : " << value << endl;
    return 0;
}


*/

 


// INTEGER LIMITS

#include <climits>      //
int main(){
    long int value = 91474836474392;    // long for integer value more than INT_MAX
    cout << value << endl;
    cout <<"Max int value: " << INT_MAX << endl;
    cout <<"Min int value: " << INT_MIN << endl;
    //cout <<"Max double value: " << numeric_limits<int>::max()<< endl; // for old version "#include<limits>"
    cout << sizeof(int) << endl;
    cout << sizeof(short int) << endl;
    cout << sizeof(long int) << endl;
}



