#include <iomanip>
#include <iostream>
#include <limits>
using namespace std;

double celsiusToFahrenheit(double celsius) {
    return (9.0 / 5.0) * celsius + 32.0;
}

double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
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
    int mode = 0;
    cout << "1. Celsius to Fahrenheit\n2. Fahrenheit to Celsius\nChoose: ";
    if (!(cin >> mode) || (mode != 1 && mode != 2)) {
        cerr << "Invalid choice.\n";
        return 1;
    }

    double value = 0.0;
    if (!readDouble("Enter temperature: ", value)) {
        return 1;
    }

    cout << fixed << setprecision(2);
    if (mode == 1) {
        if (value < -273.15) {
            cerr << "Warning: below absolute zero (-273.15 C).\n";
        }
        cout << "Temperature (F): " << celsiusToFahrenheit(value) << "\n";
    } else {
        if (value < -459.67) {
            cerr << "Warning: below absolute zero (-459.67 F).\n";
        }
        cout << "Temperature (C): " << fahrenheitToCelsius(value) << "\n";
    }
    return 0;
}

