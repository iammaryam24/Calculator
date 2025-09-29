#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    double a, b;

    do {
        cout << "\n===== Calculator =====\n";
        cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Modulus\n6. Power\n7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 7) break;

        cout << "Enter two numbers: ";
        cin >> a >> b;

        switch (choice) {
            case 1: cout << "Result = " << a + b << endl; break;
            case 2: cout << "Result = " << a - b << endl; break;
            case 3: cout << "Result = " << a * b << endl; break;
            case 4: 
                if (b != 0) cout << "Result = " << a / b << endl;
                else cout << "Error! Division by zero\n"; break;
            case 5: cout << "Result = " << (int)a % (int)b << endl; break;
            case 6: cout << "Result = " << pow(a, b) << endl; break;
            default: cout << "Invalid choice!\n";
        }
    } while (true);

    return 0;
}
