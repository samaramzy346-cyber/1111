#include <iostream>
using namespace std;

int add(int n1, int n2) { return n1 + n2; }
int sub(int n1, int n2) { return n1 - n2; }
int mul(int n1, int n2) { return n1 * n2; }
float divide(int n1, int n2) {
    if (n2 == 0) {
        cout << "Cannot divide by zero!" << endl;
        return 0;
    }
    return float(n1) / n2;
}
int power(int n1, int n2) {
    int result = 1;
    for (int i = 1; i <= n2; i++) result *= n1;
    return result;
}
int fac(int n1) {
    int result = 1;
    for (int i = 1; i <= n1; i++) result *= i;
    return result;
}
int fibo(int n1) {
    if (n1 == 0 || n1 == 1) return n1;
    return fibo(n1 - 1) + fibo(n1 - 2);
}
int maximum(int n1, int n2, int n3) {
    if (n1 >= n2 && n1 >= n3) return n1;
    else if (n2 >= n1 && n2 >= n3) return n2;
    else return n3;
}
int minimum(int n1, int n2, int n3) {
    if (n1 <= n2 && n1 <= n3) return n1;
    else if (n2 <= n1 && n2 <= n3) return n2;
    else return n3;
}
float squArea(int n1) { return n1 * n1; }
float recArea(int n1, int n2) { return n1 * n2; }
float triArea(int n1, int n2) { return 0.5 * n1 * n2; }
int squPerimeter(int n1) { return 4 * n1; }
int recPerimeter(int n1, int n2) { return 2 * (n1 + n2); }
int triPerimeter(int n1, int n2, int n3) { return n1 + n2 + n3; }
bool isPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0) return false;
    return true;
}
float average(int n1, int n2, int n3) { return float(n1 + n2 + n3) / 3; }

int main() {
    char ch, symbol;
    int num1, num2, num3;
    do {
        cout << "\nChoose the operation:"
             << "\n+ Addition"
             << "\n- Subtraction"
             << "\n* Multiplication"
             << "\n/ Division"
             << "\n^ Power"
             << "\n! Factorial"
             << "\nF Fibonacci Series"
             << "\nM Maximum of 3 numbers"
             << "\nS Minimum of 3 numbers"
             << "\nA Area of square"
             << "\nB Area of rectangle"
             << "\nC Area of triangle"
             << "\nD Perimeter of square"
             << "\nE Perimeter of rectangle"
             << "\nG Perimeter of triangle"
             << "\nP Prime check"
             << "\nV Average of 3 numbers\n";
        cin >> symbol;

        switch (symbol) {
        case '+':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << add(num1, num2) << endl;
            break;

        case '-':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << sub(num1, num2) << endl;
            break;

        case '*':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << mul(num1, num2) << endl;
            break;

        case '/':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << divide(num1, num2) << endl;
            break;

        case '^':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result = " << power(num1, num2) << endl;
            break;

        case '!':
            cout << "Enter a number: ";
            cin >> num1;
            cout << "Result = " << fac(num1) << endl;
            break;

        case 'F':
            cout << "Enter a number for Fibonacci series: ";
            cin >> num1;
            cout << "Fibonacci Series: ";
            for (int i = 0; i < num1; i++)
                cout << fibo(i) << " ";
            cout << endl;
            break;

        case 'M':
            cout << "Enter three numbers: ";
            cin >> num1 >> num2 >> num3;
            cout << "Maximum = " << maximum(num1, num2, num3) << endl;
            break;

        case 'S':
            cout << "Enter three numbers: ";
            cin >> num1 >> num2 >> num3;
            cout << "Minimum = " << minimum(num1, num2, num3) << endl;
            break;

        case 'A':
            cout << "Enter a number: ";
            cin >> num1;
            cout << "Area = " << squArea(num1) << endl;
            break;

        case 'B':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Area = " << recArea(num1, num2) << endl;
            break;

        case 'C':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Area = " << triArea(num1, num2) << endl;
            break;

        case 'D':
            cout << "Enter a number: ";
            cin >> num1;
            cout << "Perimeter = " << squPerimeter(num1) << endl;
            break;

        case 'E':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Perimeter = " << recPerimeter(num1, num2) << endl;
            break;

        case 'G':
            cout << "Enter three numbers: ";
            cin >> num1 >> num2 >> num3;
            cout << "Perimeter = " << triPerimeter(num1, num2, num3) << endl;
            break;

        case 'P':
            cout << "Enter a number: ";
            cin >> num1;
            if (isPrime(num1))
                cout << "The number is prime" << endl;
            else
                cout << "The number is not prime" << endl;
            break;

        case 'V':
            cout << "Enter three numbers: ";
            cin >> num1 >> num2 >> num3;
            cout << "Average = " << average(num1, num2, num3) << endl;
            break;

        default:
            cout << "Invalid operation!" << endl;
        }

        cout << "Do you want another operation? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    return 0;
}
