#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <cmath>
#include <string>
#include <sstream>
#include <iomanip>


using namespace std;

class Vector3D {
private:
    double x, y, z;

    static int currentCount;
    static int totalCreated;

public:

    // Конструктор за замовчуванням
    Vector3D() {
        x = y = z = 0;
        currentCount++;
        totalCreated++;
    }

    // Конструктор з параметрами
    Vector3D(double x1, double y1, double z1) {
        x = x1;
        y = y1;
        z = z1;
        currentCount++;
        totalCreated++;
    }

    // Конструктор копіювання
    Vector3D(const Vector3D& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        currentCount++;
        totalCreated++;
    }

    // Деструктор
    ~Vector3D() {
        currentCount--;
    }

    // Додавання
    Vector3D add(const Vector3D& v) {
        return Vector3D(x + v.x, y + v.y, z + v.z);
    }

    // Віднімання
    Vector3D subtract(const Vector3D& v) {
        return Vector3D(x - v.x, y - v.y, z - v.z);
    }

    // Скалярний добуток
    double dot(const Vector3D& v) {
        return x * v.x + y * v.y + z * v.z;
    }

    // Масштабування
    Vector3D multiply(double k) {
        return Vector3D(x * k, y * k, z * k);
    }

    Vector3D divide(int k) {
        return Vector3D(x / k, y / k, z / k);
    }

    // Протилежний вектор
    Vector3D opposite() {
        return Vector3D(-x, -y, -z);
    }

    // Довжина
    double length() {
        return sqrt(x * x + y * y + z * z);
    }

    //  Перетворення в строку 
    string toString() {
        std::ostringstream ss;
        ss << std::fixed << std::setprecision(2);
        ss << "(" << x << ", " << y << ", " << z << ")";
        return ss.str();
    }

    // Створення із строки =====
    static Vector3D fromString(string s) {
        double x, y, z;
        sscanf(s.c_str(), "(%lf,%lf,%lf)", &x, &y, &z);
        return Vector3D(x, y, z);
    }

    // Лічильники
    static int getCurrentCount() {
        return currentCount;
    }

    static int getTotalCreated() {
        return totalCreated;
    }
};

int Vector3D::currentCount = 0;
int Vector3D::totalCreated = 0;


int main() {

    cout << "=== Vector3D Program ===" << endl;

    double x, y, z;

    // ===== Введення першого вектора =====
    cout << "\nEnter coordinates of vector v1 (x y z): ";
    cin >> x >> y >> z;
    Vector3D v1(x, y, z);

    // ===== Введення другого вектора =====
    cout << "Enter coordinates of vector v2 (x y z): ";
    cin >> x >> y >> z;
    Vector3D v2(x, y, z);

    cout << "\nv1 = " << v1.toString() << endl;
    cout << "v2 = " << v2.toString() << endl;


    // ===== Додавання =====
    cout << "\n=== Addition ===" << endl;
    Vector3D sum = v1.add(v2);
    cout << "v1 + v2 = " << sum.toString() << endl;


    // ===== Віднімання =====
    cout << "\n=== Subtraction ===" << endl;
    Vector3D diff = v1.subtract(v2);
    cout << "v1 - v2 = " << diff.toString() << endl;


    // ===== Скалярний добуток =====
    cout << "\n=== Dot product ===" << endl;
    cout << "v1 · v2 = " << v1.dot(v2) << endl;


    // ===== Масштабування =====
    cout << "\nEnter number for scaling v1: ";
    double k;
    cin >> k;

    Vector3D scaled = v1.multiply(k);
    cout << "v1 * " << k << " = " << scaled.toString() << endl;

    cout << "\nEnter number to divide v2: ";
    cin >> k;

    Vector3D divided = v2.divide(k);
    cout << "v2 / " << k << " = " << divided.toString() << endl;


    // ===== Протилежний вектор =====
    cout << "\n=== Opposite vector ===" << endl;
    Vector3D opp = v1.opposite();
    cout << "Opposite of v1 = " << opp.toString() << endl;


    // ===== Довжина вектора =====
    cout << "\n=== Length ===" << endl;
    cout << "|v1| = " << v1.length() << endl;


    // ==== Створення із строки ====
    cout << "\n=== Create vector from string ===" << endl;

    string s;
    cout << "Enter vector in format (x,y,z): ";

    cin.ignore();        // очистка буфера
    getline(cin, s);

    Vector3D v3 = Vector3D::fromString(s);

    cout << "Vector from string: " << v3.toString() << endl;


    // ===== Лічильники =====
    cout << "\n=== Counters ===" << endl;
    cout << "Objects now: " << Vector3D::getCurrentCount() << endl;
    cout << "Objects ever created: " << Vector3D::getTotalCreated() << endl;


    // ===== Видалення об'єкта =====
    cout << "\n=== Delete dynamic object ===" << endl;

    Vector3D* temp = new Vector3D(10, 11, 12);

    cout << "Objects after creation: " << Vector3D::getCurrentCount() << endl;

    delete temp;

    cout << "Objects after deletion: " << Vector3D::getCurrentCount() << endl;

    return 0;
}

