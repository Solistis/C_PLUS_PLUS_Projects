/*

    The syntax of a value-returning function is:

    dataType  functionName (parameter list)
    {
        :		// function body
        return result;
    }

*/

#include <iostream>

using namespace std;

int cube(int number)
{
    return number * number * number;
}

int square(int number)
{
    return number * number;
}

double pi(int number)
{
    return number * 3.14;
}

int main() 
{
    int userNum;

    cout << "Please enter a number you would like to square and cube and pi: ";
    cin >> userNum;

    cout << "Here are you results: " << endl;
    cout << "The number cubed is: "<< cube(userNum) << endl;
    cout << "The number squared is: " << square(userNum) << endl;
    cout << "The number pi'd is: "<< pi(userNum);
}