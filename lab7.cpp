// lab7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
//{
//
//        int n, i, s, j;
//
//        // Take input from the user
//        cout << "Enter rows: ";
//        cin >> n;
//
//        // Outer loop for rows
//        for (i = 1; i <= n; i++) {
//
//            // Inner loop for leading spaces (n - i)
//            for (s = 1; s <= (n - i); s++) {
//                cout << " ";
//            }
//
//            // Inner loop for stars (2 * i - 1)
//            for (j = 1; j <= (2 * i - 1); j++) {
//                cout << "*";
//            }
//
//            // Print newline after each row
//            cout << endl;
//        }
//
//        return 0;
//    }




//{
//    int n, i, s, j;
//
//    // Take input from the user
//    cout << "Enter rows: ";
//    cin >> n;
//
//    // Outer loop for rows
//    for (i = 1; i <= n; i++) {
//
//        // Inner loop for leading spaces (n - i)
//        for (s = 1; s <= (n - i); s++) {
//            cout << " ";
//        }
//
//        // Inner loop for stars (2 * i - 1)
//        for (j = 1; j <= (2 * i - 1); j++) {
//            cout << "*";
//        }
//
//        // Print newline after each row
//        cout << endl;
//    }
//
//    return 0;
//}

// 

// {
//    int n, i, marks, total;
//    double average;
//    char choice;
//
//    // Outer do-while loop to repeat the program based on user choice
//    do {
//        // Inner do-while loop to validate the number of subjects (1 to 8)
//        do {
//            cout << "Enter number of subjects (1-8): ";
//            cin >> n;
//        } while (n < 1 || n > 8);
//
//        total = 0;
//
//        // For loop to read and validate each subject's marks (0 to 100)
//        for (i = 1; i <= n; i++) {
//            do {
//                cout << "Marks of subject " << i << " (0-100): ";
//                cin >> marks;
//            } while (marks < 0 || marks > 100);
//
//            total = total + marks;
//        }
//
//        // Calculate average using decimal division
//        average = (double)total / n;
//        cout << "Total = " << total << "  Average = " << average << endl;
//
//        // Grading rule evaluation
//        if (average >= 80) {
//            cout << "Grade: A" << endl;
//        }
//        else if (average >= 60) {
//            cout << "Grade: B" << endl;
//        }
//        else if (average >= 40) {
//            cout << "Grade: C" << endl;
//        }
//        else {
//            cout << "Grade: F" << endl;
//        }
//
//        // Prompt to check another student
//        cout << "Check another student? (y/n): ";
//        cin >> choice;
//
//    } while (choice == 'y' || choice == 'Y');
//
//    cout << "Program ended" << endl;
//
//    return 0;
//}

// {
//    int n, i, j;
//
//    // Take n from the user
//    cout << "Enter n: ";
//    cin >> n;
//
//    // Outer loop for rows (from n down to 1)
//    for (i = n; i >= 1; i--) {
//        // Inner loop to print numbers from 1 to i
//        for (j = 1; j <= i; j++) {
//            cout << j << " ";
//        }
//        // Print newline after each row
//        cout << endl;
//    }
//
//    return 0;
//}


//#include <iostream>
//#include <iomanip> // Required for setw to align columns
//
//using namespace std;
//
//int main() {
//    int i, j;
//
//    // Outer loop for rows (1 to 10)
//    for (i = 1; i <= 10; i++) {
//        // Inner loop for columns (1 to 10)
//        for (j = 1; j <= 10; j++) {
//            // Print products aligned in columns using setw(4)
//            cout << setw(4) << (i * j);
//        }
//        // Move to the next line after completing a row
//        cout << endl;
//    }
//
//    return 0;
//}
//{
//    int n, i, j;
//
//    // Take n from the user
//    cout << "Enter n: ";
//    cin >> n;
//
//    // Outer loop for rows
//    for (i = 1; i <= n; i++) {
//        // Inner loop for columns
//        for (j = 1; j <= n; j++) {
//            // Print '*' if it's on the border (first/last row or first/last column)
//            if (i == 1 || i == n || j == 1 || j == n) {
//                cout << "*";
//            }
//            else {
//                cout << " "; // Print space for the inside of the square
//            }
//        }
//        // Move to the next line after completing a row
//        cout << endl;
//    }
//
//    return 0;
//}
// {
//    // For loop to iterate through 3-digit numbers between 100 and 200
//    for (int num = 100; num <= 200; num++) {
//        int original = num;
//        int reversed = 0;
//        int temp = num;
//
//        // While loop to reverse the digits of the current number
//        while (temp > 0) {
//            int digit = temp % 10;
//            reversed = (reversed * 10) + digit;
//            temp = temp / 10;
//        }
//
//        // Compare the reversed number with the original number
//        if (original == reversed) {
//            cout << original << " ";
//        }
//    }
//
//    cout << endl;
//
//    return 0;
//}
// {
//    // For loop to iterate through numbers from 1 to 999
//    for (int num = 1; num <= 999; num++) {
//        int original = num;
//        int sum = 0;
//        int temp = num;
//
//        // While loop to extract each digit and calculate the sum of its cubes
//        while (temp > 0) {
//            int digit = temp % 10;
//            sum = sum + (digit * digit * digit);
//            temp = temp / 10;
//        }
//
//        // If the sum equals the original number, it's an Armstrong number
//        if (sum == original) {
//            cout << original << " ";
//        }
//    }
//
//    cout << endl;
//
//    return 0;
//}

// {
//    int n;
//
//    // Take n from the user
//    cout << "Enter n: ";
//    cin >> n;
//
//    int totalSum = 0;
//    int i = 1;
//
//    // Outer while loop to iterate from 1 to n
//    while (i <= n) {
//        int innerSum = 0;
//        int j = 1;
//
//        // Inner while loop to calculate the sum from 1 to i
//        while (j <= i) {
//            innerSum = innerSum + j;
//            j++;
//        }
//
//        // Add the current inner sum to the total sum
//        totalSum = totalSum + innerSum;
//        i++;
//    }
//
//    // Print the final result
//    cout << "Sum = " << totalSum << endl;
//
//    return 0;
//}
//

//#include <iostream>
//
//using namespace std;
//
//int main() {
//    int n;
//
//    // Take the number of rows from the user
//    cout << "Enter n: ";
//    cin >> n;
//
//    int num = 1; // Counter for consecutive numbers
//
//    // Outer loop for rows (1 to n)
//    for (int i = 1; i <= n; i++) {
//        // Inner loop for columns in each row
//        for (int j = 1; j <= i; j++) {
//            cout << num << " ";
//            num++; // Increment the counter for the next number
//        }
//        // Move to the next line after completing a row
//        cout << endl;
//    }
//
//    return 0;
//}

//

//#include <iostream>
//
//using namespace std;
//
//int main() {
//    int choice;
//
//    // Outer do-while loop to repeat the menu until the user chooses Exit (4)
//    do {
//        // Do-while loop to validate the menu choice (1 to 4)
//        do {
//            cout << "\n--- Menu-Driven Mini Calculator ---\n";
//            cout << "1. Print the multiplication table of a number\n";
//            cout << "2. Calculate the factorial of a number\n";
//            cout << "3. Check whether a number is prime\n";
//            cout << "4. Exit\n";
//            cout << "Enter your choice (1-4): ";
//            cin >> choice;
//
//            if (choice < 1 || choice > 4) {
//                cout << "Invalid choice! Please enter a number between 1 and 4.\n";
//            }
//        } while (choice < 1 || choice > 4);
//
//        // Switch statement to handle each option using nested loops
//        switch (choice) {
//        case 1: {
//            int num;
//            cout << "Enter a number for the multiplication table: ";
//            cin >> num;
//
//            // For loop to print the multiplication table
//            for (int i = 1; i <= 10; i++) {
//                cout << num << " x " << i << " = " << (num * i) << endl;
//            }
//            break;
//        }
//        case 2: {
//            int num;
//            cout << "Enter a number to calculate its factorial: ";
//            cin >> num;
//
//            long long factorial = 1;
//            int i = 1;
//
//            // While loop to calculate the factorial
//            while (i <= num) {
//                factorial = factorial * i;
//                i++;
//            }
//            cout << num << "! = " << factorial << endl;
//            break;
//        }
//        case 3: {
//            int num;
//            cout << "Enter a number to check if prime: ";
//            cin >> num;
//
//            if (num <= 1) {
//                cout << num << " is not a prime number." << endl;
//            }
//            else {
//                int divisor = 2;
//                int divisorCount = 0;
//
//                // Loop with a divisor counter to check primality
//                while (divisor <= num / 2) {
//                    if (num % divisor == 0) {
//                        divisorCount++;
//                    }
//                    divisor++;
//                }
//
//                if (divisorCount == 0) {
//                    cout << num << " is a prime number." << endl;
//                }
//                else {
//                    cout << num << " is not a prime number." << endl;
//                }
//            }
//            break;
//        }
//        case 4:
//            cout << "Exiting program. Goodbye!" << endl;
//            break;
//        }
//
//    } while (choice != 4);
//
//    return 0;
//}