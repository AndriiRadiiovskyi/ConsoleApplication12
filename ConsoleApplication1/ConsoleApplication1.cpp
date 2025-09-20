#1
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n % 2 == 0)
        cout << "The number is even" << endl;
    else
        cout << "The number is odd" << endl;
    return 0;
}
#2
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a < b)
        cout << "Smaller number: " << a << endl;
    else if (b < a)
        cout << "Smaller number: " << b << endl;
    else
        cout << "Numbers are equal" << endl;
    return 0;
}
#3
#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;
    if (x > 0)
        cout << "The number is positive" << endl;
    else if (x < 0)
        cout << "The number is negative" << endl;
    else
        cout << "The number is zero" << endl;
    return 0;
}
#4
#include <iostream>
using namespace std;

int main() {
    int y, z;
    cout << "Enter two numbers: ";
    cin >> y >> z;
    if (y == z) {
        cout << "Numbers are equal" << endl;
    }
    else {
        if (y < z)
            cout << "Numbers in ascending order: " << y << " " << z << endl;
        else
            cout << "Numbers in ascending order: " << z << " " << y << endl;
    }
    return 0;
}
#5
#include <iostream>
using namespace std;

int main() {
    int m1, m2, m3, m4, m5;
    cout << "Enter 5 grades: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;
    double avg = (m1 + m2 + m3 + m4 + m5) / 5.0;
    if (avg >= 4)
        cout << "Student is allowed to take the exam. Average = " << avg << endl;
    else
        cout << "Student is NOT allowed to take the exam. Average = " << avg << endl;
    return 0;
}
#6
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n % 2 == 0)
        cout << "Even number. Result = " << n * 3 << endl;
    else
        cout << "Odd number. Result = " << n / 2.0 << endl;
    return 0;
}
#7
#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Choose operation (+, -, *, /): ";
    cin >> op;
    switch (op) {
    case '+': cout << "Result = " << a + b << endl; break;
    case '-': cout << "Result = " << a - b << endl; break;
    case '*': cout << "Result = " << a * b << endl; break;
    case '/':
        if (b != 0)
            cout << "Result = " << a / b << endl;
        else
            cout << "Error: Division by zero!" << endl;
        break;
    default: cout << "Invalid operation!" << endl;
    }
    return 0;
}