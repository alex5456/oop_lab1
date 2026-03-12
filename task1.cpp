#include <iostream>

using namespace std;

class Float {
private:
    float value;

public:

    // Конструктор
    Float(float v = 0) {
        value = v;
    }

    void input() {
        while (!(cin >> value)) {
            cout << "Invalid input! Enter a number: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    void print() {
        cout << value;
    }

    Float multiply(const Float& other) {
        return Float(value * other.value);
    }

    Float divide(const Float& other) {
        if (other.value == 0) {
            cout << "Error: division by zero!" << endl;
            return Float(0);
        }
        return Float(value / other.value);
    }
};

int main() {

    cout << "=== Float class demonstration ===" << endl;

    Float a, b;

    cout << "Enter first number: ";
    a.input();

    cout << "Enter second number: ";
    b.input();

    cout << "\nFirst number: ";
    a.print();

    cout << "\nSecond number: ";
    b.print();

    // Множення
    Float resultMul = a.multiply(b);

    cout << "\n\nMultiplication result: ";
    resultMul.print();

    // Ділення
    Float resultDiv = a.divide(b);

    cout << "\nDivision result: ";
    resultDiv.print();

    cout << endl;

    return 0;
}


