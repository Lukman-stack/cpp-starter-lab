#include <iomanip>
#include <iostream>
#include <limits>
using namespace std;

double addValues(double a, double b) {
    return a + b;
}

double subtractValues(double a, double b) {
    return a - b;
}

double multiplyValues(double a, double b) {
    return a * b;
}

double divideValues(double a, double b, bool& ok) {
    if (b == 0.0) {
        ok = false;
        return 0.0;
    }
    ok = true;
    return a / b;
}

bool readDouble(const char* prompt, double& out) {
    cout << prompt;
    if (cin >> out) {
        return true;
    }
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cerr << "Invalid numeric input.\n";
    return false;
}

int main() {
    double a = 0.0;
    double b = 0.0;
    char op = '+';

    if (!readDouble("Enter first number: ", a)) {
        return 1;
    }

    cout << "Enter operator (+, -, *, /): ";
    if (!(cin >> op)) {
        cerr << "Invalid operator.\n";
        return 1;
    }

    if (!readDouble("Enter second number: ", b)) {
        return 1;
    }

    cout << fixed << setprecision(2);
    switch (op) {
        case '+':
            cout << "Result: " << addValues(a, b) << "\n";
            break;
        case '-':
            cout << "Result: " << subtractValues(a, b) << "\n";
            break;
        case '*':
            cout << "Result: " << multiplyValues(a, b) << "\n";
            break;
        case '/': {
            bool ok = false;
            double result = divideValues(a, b, ok);
            if (!ok) {
                cerr << "Error: cannot divide by zero.\n";
                return 1;
            }
            cout << "Result: " << result << "\n";
            break;
        }
        default:
            cerr << "Unsupported operator: " << op << "\n";
            return 1;
    }

    return 0;
}