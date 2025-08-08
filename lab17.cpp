
#include <iostream>
using namespace std;

int main()
{
    float num1, num2;
    cout << "enter number1: " << endl;
    cin >> num1;

    cout << "enter number2: " << endl;
    cin >> num2;

    char operation;

    cout << "enter the opration ";
    cin >> operation;

    switch (operation) {
    case '+':
        cout << "num1+num2 =  " << num1 + num2;
        break;
    case '-':
        cout << "num1-num2 = " << num1 - num2;
        break;
    case '*':
        cout << "num1*num2 = " << num1 * num2;
        break;
    case '/':
        if (num2==0) {
            cout << "you can not divide over 0";
        }
        else {
            cout << "num1/num2 = " << num1 / num2;
        }
        break;
    default:
        cout << "not valid operation";

    }
}

