// functions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

//int main() {
//    const int ROOMS = 8;
//    double totalBill = 0.0;
//    int roomsAbove3000 = 0;
//
//    for (int i = 1; i <= ROOMS; i++) {
//        int units;
//        do {
//            cout << "Enter units consumed for Room " << i << ": ";
//            cin >> units;
//            if (units < 0) {
//                cout << "Error: Units cannot be negative. Please enter again.\n";
//            }
//        } while (units < 0);
//
//        double bill = 0.0;
//        if (units <= 100) {
//            bill = units * 22.0;
//        }
//        else {
//            bill = (100 * 22.0) + ((units - 100) * 30.0);
//        }
//
//        cout << fixed << setprecision(2);
//        cout << "Room " << i << " Bill: Rs. " << bill << endl;
//
//        totalBill += bill;
//        if (bill > 3000.0) {
//            roomsAbove3000++;
//        }
//    }
//
//    cout << "\nTotal Bill for all " << ROOMS << " rooms: Rs. " << totalBill << endl;
//    cout << "Number of rooms with bill exceeding Rs. 3000: " << roomsAbove3000 << endl;
//
//    return 0;
//}



//int main() {
//    const int DAYS = 7;
//    long long totalSteps = 0;
//    int targetDays = 0;
//    int highestSteps = -1;
//    int highestDay = 0;
//
//    for (int day = 1; day <= DAYS; day++) {
//        int steps;
//        while (true) {
//            cout << "Enter steps for Day " << day << " (0 to 50000): ";
//            cin >> steps;
//            if (steps >= 0 && steps <= 50000) {
//                break;
//            }
//            cout << "Invalid step count! Must be between 0 and 50000 inclusive.\n";
//        }
//
//        totalSteps += steps;
//        if (steps >= 10000) {
//            targetDays++;
//        }
//        if (steps > highestSteps) {
//            highestSteps = steps;
//            highestDay = day;
//        }
//    }
//
//    double averageSteps = static_cast<double>(totalSteps) / DAYS;
//
//    cout << "\n--- Weekly Step Summary ---\n";
//    cout << "Total steps for the week: " << totalSteps << endl;
//    cout << fixed << setprecision(2);
//    cout << "Daily average steps: " << averageSteps << endl;
//    cout << "Days reaching 10,000+ steps: " << targetDays << endl;
//    cout << "Highest step count: " << highestSteps << " on Day " << highestDay << endl;
//
//    return 0;
//}


//void displayWelcome() {
//    cout << "Welcome to Programming Fundamentals Lab" << endl;
//}
//
//int main() {
//    displayWelcome();
//    return 0;
//}
//
//
//void printMultiplicationTable(int num) {
//    for (int i = 1; i <= 10; i++) {
//        cout << num << " x " << i << " = " << (num * i) << endl;
//    }
//}
//
//int main() {
//    int n;
//    cout << "Enter an integer: ";
//    cin >> n;
//    printMultiplicationTable(n);
//    return 0;
//}


//int findHighest(int m1, int m2, int m3) {
//    int highest = m1;
//    if (m2 > highest) highest = m2;
//    if (m3 > highest) highest = m3;
//    return highest;
//}
//
//int main() {
//    int s1, s2, s3;
//    cout << "Enter marks of three students: ";
//    cin >> s1 >> s2 >> s3;
//
//    int highestMark = findHighest(s1, s2, s3);
//    cout << "Highest mark = " << highestMark << endl;
//
//    return 0;
//}

//void checkEvenOrOdd() {
//    int num;
//    cout << "Enter an integer: ";
//    cin >> num;
//
//    if (num % 2 == 0) {
//        cout << num << " is Even" << endl;
//    }
//    else {
//        cout << num << " is Odd" << endl;
//    }
//}
//
//int main() {
//    checkEvenOrOdd();
//    return 0;
//}
//
//char calculateGrade(double percentage) {
//    if (percentage >= 80) return 'A';
//    else if (percentage >= 70) return 'B';
//    else if (percentage >= 60) return 'C';
//    else return 'F';
//}
//
//int main() {
//    double percentage;
//    cout << "Enter percentage: ";
//    cin >> percentage;
//
//    char grade = calculateGrade(percentage);
//    cout << "Grade = " << grade << endl;
//
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//double calculateArea(double length, double width) {
//    double area = length * width;
//    return area;
//}
//
//double calculatePerimeter(double length, double width) {
//    double perimeter = 2 * (length + width);
//    return perimeter;
//}
//
//int main() {
//    double length, width;
//    cout << "Enter length and width: ";
//    cin >> length >> width;
//
//    double area = calculateArea(length, width);
//    double perimeter = calculatePerimeter(length, width);
//
//    cout << "Area = " << area << "  Perimeter = " << perimeter << endl;
//
//    return 0;

//double add(double a, double b) { return a + b; }
//double subtract(double a, double b) { return a - b; }
//double multiply(double a, double b) { return a * b; }
//double divide(double a, double b) { return a / b; }
//
//int main() {
//    int choice;
//    double num1, num2;
//
//    cout << "--- Menu ---\n";
//    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
//    cout << "Choice: ";
//    cin >> choice;
//
//    if (choice < 1 || choice > 4) {
//        cout << "Invalid menu choice!" << endl;
//        return 0;
//    }
//
//    cout << "Enter two numbers: ";
//    cin >> num1 >> num2;
//
//    switch (choice) {
//    case 1:
//        cout << "Result = " << add(num1, num2) << endl;
//        break;
//    case 2:
//        cout << "Result = " << subtract(num1, num2) << endl;
//        break;
//    case 3:
//        cout << "Result = " << multiply(num1, num2) << endl;
//        break;
//    case 4:
//        if (num2 == 0) {
//            cout << "Error: Division by zero is not allowed!" << endl;
//        }
//        else {
//            cout << "Result = " << divide(num1, num2) << endl;
//        }
//        break;
//    }
//
//    return 0;
//}
//


//void displayMessage() {
//    cout << "Displaying message from displayMessage()." << endl;
//}
//
//void calculateTotal() {
//    int total = 150; // Local variable scoped only to calculateTotal()
//    cout << "Total inside calculateTotal(): " << total << endl;
//}
//
//int main() {
//    displayMessage();
//    calculateTotal();
//
//    // cout << total; // Compiler error: 'total' was not declared in this scope
//    // Explanation: 'total' is a local variable inside calculateTotal(), so its
//    // visibility (scope) and lifetime exist only within that function.
//
//    return 0;
//}

//int visits = 0; // Global variable
//
//void increment() {
//    visits++;
//}
//
//void displayVisits() {
//    cout << "Visits = " << visits << endl;
//}
//
//// Modified approach passing value as an argument instead of using global state:
//void displayPassedValue(int v) {
//    cout << "Passed Visits = " << v << endl;
//}
//
//int main() {
//    increment();
//    increment();
//    increment();
//    displayVisits(); // Visits = 3
//
//    displayPassedValue(visits);
//    return 0;
//}

//const double REGISTRATION_FEE = 500.0;
//
//double calculateTotalPayable(double courseFee) {
//    return courseFee + REGISTRATION_FEE;
//}
//
//int main() {
//    double courseFee;
//    cout << "Course fee: ";
//    cin >> courseFee;
//
//    cout << "Total payable = Rs. " << calculateTotalPayable(courseFee) << endl;
//    return 0;
//}
//
//bool isValidMarks(int marks) {
//    return (marks >= 0 && marks <= 100);
//}
//
//int main() {
//    int marks;
//    cout << "Enter marks: ";
//    cin >> marks;
//
//    if (isValidMarks(marks)) {
//        cout << "Valid marks" << endl;
//    }
//    else {
//        cout << "Invalid marks" << endl;
//    }
//
//    return 0;
//}
//
//bool isPositive(int number) {
//    return number > 0;
//}
//
//int main() {
//    int num, positiveCount = 0;
//    cout << "Enter five integers: ";
//    for (int i = 0; i < 5; i++) {
//        cin >> num;
//        if (isPositive(num)) {
//            positiveCount++;
//        }
//    }
//
//    cout << "Positive numbers = " << positiveCount << endl;
//    return 0;
//}
//
//void swapValues(int& a, int& b) {
//    int temp = a;
//    a = b;
//    b = temp;
//}
//
//int main() {
//    int a, b;
//    cout << "Enter two integers (a and b): ";
//    cin >> a >> b;
//
//    cout << "Before swap: a = " << a << ", b = " << b << endl;
//    swapValues(a, b);
//    cout << "After swap: a = " << a << ", b = " << b << endl;
//
//    return 0;
//}
//```[span_8](start_span)[span_8](end_span)
//
//-- -
//
//### Question 7 — Update Student Record
//```cpp
//#include <iostream>
//using namespace std;
//
//void addBonusByValue(int marks) {
//    marks += 5; // Modifies a local copy only
//}
//
//void addBonusByReference(int& marks) {
//    marks += 5; // Modifies the caller's original variable
//}
//
//int main() {
//    int marksValue = 70;
//    int marksRef = 70;
//
//    addBonusByValue(marksValue);
//    addBonusByReference(marksRef);
//
//    cout << "After addBonusByValue: " << marksValue << endl;
//    cout << "After addBonusByReference: " << marksRef << endl;
//    // Explanation: addBonusByValue receives a copy of the variable, whereas
//    // addBonusByReference receives a reference (&) pointing to the original variable.
//
//    return 0;
//}


//const double PI = 3.141592653589793;
//
//double calculateArea(double side) {
//    return side * side;
//}
//
//double calculateArea(double length, double width) {
//    return length * width;
//}
//
//double calculateArea(double radius, char shape) {
//    if (shape == 'c' || shape == 'C') {
//        return PI * radius * radius;
//    }
//    return 0.0;
//}
//
//int main() {
//    cout << fixed << setprecision(2);
//    cout << "Square area (side 4): " << calculateArea(4.0) << endl;
//    cout << "Rectangle area (4 x 6): " << calculateArea(4.0, 6.0) << endl;
//    cout << "Circle area (radius 3): " << calculateArea(3.0, 'c') << endl;
//
//    return 0;
//}
//
//void displayRecord(int studentId) {
//    cout << "Record [ID]: " << studentId << endl;
//}
//
//void displayRecord(string studentName) {
//    cout << "Record [Name]: " << studentName << endl;
//}
//
//void displayRecord(int studentId, string studentName) {
//    cout << "Record [ID & Name]: ID = " << studentId << ", Name = " << studentName << endl;
//}
//
//int main() {
//    displayRecord(101);
//    displayRecord("Ayesha");
//    displayRecord(101, "Ayesha");
//
//    return 0;
//}


//int findMaximum(int a, int b) {
//    return (a > b) ? a : b;
//}
//
//int findMaximum(int a, int b, int c) {
//    return findMaximum(findMaximum(a, b), c);
//}
//
//int main() {
//    cout << "findMaximum(12, 25) -> " << findMaximum(12, 25) << endl;
//    cout << "findMaximum(12, 25, 18) -> " << findMaximum(12, 25, 18) << endl;
//
//    return 0;
//}

//int calculateDiscount(int price, int percentage) {
//    return (price * percentage) / 100;
//}
//
//double calculateDiscount(double price, double percentage) {
//    return (price * percentage) / 100.0;
//}
//
//int main() {
//    cout << fixed << setprecision(2);
//    cout << "Int overload (1000, 10): " << calculateDiscount(1000, 10) << endl;
//    cout << "Double overload (1000.0, 10.0): " << calculateDiscount(1000.0, 10.0) << endl;
//
//    return 0;
//}

//int calculate(int a, int b) {
//    return a + b;
//}
//
//int calculate(int a, int b, char op) {
//    if (op == '*') {
//        return a * b;
//    }
//    return 0;
//}
//
//double calculate(double a, double b) {
//    return a / b;
//}
//
//int main() {
//    int choice;
//    cout << "1. Addition (two integers)\n";
//    cout << "2. Multiplication (two integers)\n";
//    cout << "3. Division (two decimals)\n";
//    cout << "Enter choice: ";
//    cin >> choice;
//
//    if (choice == 1) {
//        int a, b;
//        cout << "Enter two integers: ";
//        cin >> a >> b;
//        cout << "Result = " << calculate(a, b) << endl;
//    }
//    else if (choice == 2) {
//        int a, b;
//        cout << "Enter two integers: ";
//        cin >> a >> b;
//        cout << "Result = " << calculate(a, b, '*') << endl;
//    }
//    else if (choice == 3) {
//        double a, b;
//        cout << "Enter two numbers: ";
//        cin >> a >> b;
//        if (b == 0.0) {
//            cout << "Error: Division by zero!" << endl;
//        }
//        else {
//            cout << "Result = " << calculate(a, b) << endl;
//        }
//    }
//    else {
//        cout << "Invalid menu choice!" << endl;
//    }
//
//    return 0;
//}
//       