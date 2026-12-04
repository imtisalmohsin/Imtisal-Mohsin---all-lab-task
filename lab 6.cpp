// lab 6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include <string>
    using namespace std;

    //

#include <iostream>
#include <string>
    using namespace std;

    int main()
    {
        int choice, quantity;
        int price, subtotal, total = 0;
        string item;

        // Initialize and Display Menu
        cout << "1. Burger - Rs. 250" << endl;
        cout << "2. Pizza Slice - Rs. 300" << endl;
        cout << "3. Sandwich - Rs. 180" << endl;
        cout << "4. Coffee - Rs. 120" << endl;
        cout << "0. Exit" << endl;

        // Input Choice
        cout << "Enter choice: ";
        cin >> choice;

        while (choice != 0)
        {
            cout << "Enter quantity: ";
            cin >> quantity;

            if (quantity <= 0)
            {
                cout << "Invalid Quantity!" << endl;
            }
            else
            {
                switch (choice)
                {
                case 1:
                    item = "Burger";
                    price = 250;
                    subtotal = price * quantity;
                    cout << item << " Subtotal = Rs. "
                        << subtotal << endl;
                    total = total + subtotal;
                    break;

                case 2:
                    item = "Pizza Slice";
                    price = 300;
                    subtotal = price * quantity;
                    cout << item << " Subtotal = Rs. "
                        << subtotal << endl;
                    total = total + subtotal;
                    break;

                case 3:
                    item = "Sandwich";
                    price = 180;
                    subtotal = price * quantity;
                    cout << item << " Subtotal = Rs. "
                        << subtotal << endl;
                    total = total + subtotal;
                    break;

                case 4:
                    item = "Coffee";
                    price = 120;
                    subtotal = price * quantity;
                    cout << item << " Subtotal = Rs. "
                        << subtotal << endl;
                    total = total + subtotal;
                    break;

                default:
                    cout << "Invalid Menu Item Selected!" << endl;
                }
            }

            cout << "\nEnter choice (0 to exit): ";
            cin >> choice;
        }

        cout << "Grand Total = Rs. " << total << endl;

        return 0;
    }
