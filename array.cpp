// array.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;
//
//int calculateBill(int itemPrice, int deliveryFee) {
//    return itemPrice + deliveryFee;
//}
//
//int calculateBill(int itemPrice, int deliveryFee, int taxPercentage) {
//    double subtotal = itemPrice + deliveryFee;
//    double tax = subtotal * (taxPercentage / 100.0);
//    return static_cast<int>(subtotal + tax);
//}
//
//double calculateBill(double subtotal, char orderType) {
//    if (orderType == 'P' || orderType == 'p') {
//        return subtotal + 150.0; // Premium delivery charge
//    }
//    return subtotal + 80.0; // Regular delivery charge
//}
//
//int main() {
//    cout << fixed << setprecision(2);
//    cout << "Standard Bill (800, 100): " << calculateBill(800, 100) << endl;
//    cout << "Taxed Bill (800, 100, 5%): " << calculateBill(800, 100, 5) << endl;
//    cout << "Premium Order Bill (800.0, 'P'): " << calculateBill(800.0, 'P') << endl;
//    cout << "Regular Order Bill (800.0, 'R'): " << calculateBill(800.0, 'R') << endl;
//
//    return 0;
//}

//int main() {
//    const int SIZE = 6;
//    int marks[SIZE];
//    int total = 0;
//
//    cout << "Enter marks for " << SIZE << " students: ";
//    for (int i = 0; i < SIZE; i++) {
//        cin >> marks[i];
//        total += marks[i];
//    }
//
//    int highest = marks[0];
//    int lowest = marks[0];
//
//    cout << "\nStudent Marks:\n";
//    for (int i = 0; i < SIZE; i++) {
//        cout << "Student " << (i + 1) << ": " << marks[i] << endl;
//        if (marks[i] > highest) highest = marks[i];
//        if (marks[i] < lowest) lowest = marks[i];
//    }
//
//    double average = static_cast<double>(total) / SIZE;
//
//    cout << "\n--- Performance Report ---\n";
//    cout << "Total Marks: " << total << endl;
//    cout << fixed << setprecision(2);
//    cout << "Average Marks: " << average << endl;
//    cout << "Highest Marks: " << highest << endl;
//    cout << "Lowest Marks: " << lowest << endl;
//
//    return 0;
//}
//
//int main() {
//    const int EMPLOYEES = 5;
//    int hours[EMPLOYEES];
//    double payRate[EMPLOYEES];
//    double grossPay[EMPLOYEES];
//    double totalPayroll = 0.0;
//
//    for (int i = 0; i < EMPLOYEES; i++) {
//        cout << "Enter hours and hourly rate for Employee " << (i + 1) << ": ";
//        cin >> hours[i] >> payRate[i];
//        grossPay[i] = hours[i] * payRate[i];
//        totalPayroll += grossPay[i];
//    }
//
//    int highestEmpIndex = 0;
//    for (int i = 1; i < EMPLOYEES; i++) {
//        if (grossPay[i] > grossPay[highestEmpIndex]) {
//            highestEmpIndex = i;
//        }
//    }
//
//    cout << fixed << setprecision(2);
//    cout << "\nEmployee Payroll:\n";
//    for (int i = 0; i < EMPLOYEES; i++) {
//        cout << "Employee " << (i + 1)
//            << ": Hours = " << hours[i]
//            << ", Rate = " << payRate[i]
//            << ", Gross Pay = " << grossPay[i] << endl;
//    }
//
//    cout << "\nTotal Payroll = " << totalPayroll << endl;
//    cout << "Highest Gross Pay: Employee " << (highestEmpIndex + 1)
//        << " (" << grossPay[highestEmpIndex] << ")" << endl;
//
//    return 0;
//}

//void getScores(int scores[], int size) {
//    cout << "Enter " << size << " test scores: ";
//    for (int i = 0; i < size; i++) {
//        cin >> scores[i];
//    }
//}
//
//void displayScores(const int scores[], int size) {
//    cout << "Entered Scores: ";
//    for (int i = 0; i < size; i++) {
//        cout << scores[i] << (i < size - 1 ? " " : "");
//    }
//    cout << endl;
//}
//
//int calculateTotal(const int scores[], int size) {
//    int total = 0;
//    for (int i = 0; i < size; i++) {
//        total += scores[i];
//    }
//    return total;
//}
//
//int findLowest(const int scores[], int size) {
//    int lowest = scores[0];
//    for (int i = 1; i < size; i++) {
//        if (scores[i] < lowest) {
//            lowest = scores[i];
//        }
//    }
//    return lowest;
//}
//
//int main() {
//    const int SIZE = 5;
//    int scores[SIZE];
//
//    getScores(scores, SIZE);
//    displayScores(scores, SIZE);
//
//    int total = calculateTotal(scores, SIZE);
//    double average = static_cast<double>(total) / SIZE;
//    int lowest = findLowest(scores, SIZE);
//
//    cout << "Total Score: " << total << endl;
//    cout << fixed << setprecision(2);
//    cout << "Average Score: " << average << endl;
//    cout << "Lowest Score: " << lowest << endl;
//
//    return 0;
//}
//
//
