#include <iostream>

using namespace std;

int main() {
    
    int x; // this is a declaration of an integer/whole number
    x = 5;  // this assigns a value or 5 to x

// or you can shorten the above by doing 

    int y = 6;

    cout << x;  // this will output the value of variable x
//**************************************************************** */
// double (number plus the decimal) 
// this has more precision than a float but takes up more memory than a float
    double price = 10.99;
    double gpa = 3.6;

/***************************************************************** */
// float (number plus the decimal)
// this has less precision than a double but takes up less memory than a double

    float dollar = 23.88;
    float pi = 3.14;

/***************************************************************** */
// char (single character) 'BD' will not work
// this is used to store a single character and is enclosed in single quotes

    char grade = 'A';
    char initial = 'S';
    char dollarSign = '$';

/**************************************************************** */
// Boolean
// This handles true and false cases

    bool dog = true;
    bool passing = false;
    bool working = false;

/*************************************************************** */
// strings
// this creates an object that handles a sequence or line of text

    string greeting = "howdy neighbor!";
    string address = "1234 W 8th pl";
    string reminder = "do dishes";



    return 0;
}