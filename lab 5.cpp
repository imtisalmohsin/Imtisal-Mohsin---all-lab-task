// lab 5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <cstdlib>
#include<string>
using namespace  std;

int main()

//	int wholenumber = 5;
//	double decimalnumber = 2.0;
//	double result;
//	// wholenumber (int) is automatically convrted to double 
//	// before the division is performed 
//	result = wholenumber / decimalnumber;
//
//	cout << "result:" << result << endl;
//	return 0;
//}

//{
//	short num = 3267; // literal value abstract short can hold
//		cout << "before overflow :" << num << endl;
//	num = num + 1; // value exceeds the range of short 
//	cout << "after overflow :" << num << endl;
//	return 0;
//}


//{
//	int books; //no. of books to read
//	int months; //no. of months spent reading
//	double permonth; //avg no. of books per month
//	cout << "how many books do you plan to read?";
//	cin >> books;
//	cout << "how many months will it take you to read then?";
//	cin >> months;
//	permonth = static_cast<double>(books) / months;
//	cout << "this is " << permonth << "books per month.\n";
//	return 0;
//
//	;
//
//}





//{
//	char ch;// use cin: (problem - will skip over blanks, tabs, <CR>)
//	cout << "strike any key to continue ";
//	cin >> ch;
//	// use cin.get() : (will read the next character entered, even whitespace )
//	cin.get();
//	//clears the enter key left in the buffer
//	cout << "strike any key to continue";
//	cin.get(ch);
//	return 0;
//
//}





//	string name;
//	string city;
//	cout << "please enter your name :";
//	getline(cin, name);
//	cout << "enter the city you live in :";
//	getline(cin, city);
//	return 0;
//
//}


	//{
	//	char ch;
	//	int score;
	//	cout << "enter your test score:";
	//	cin >> score;
	//	// mixing cin >> and cin.get() in the same program can cause 
	//	// input errors that are hard to detect.
	//	//to skip over unneeded character left in keyboard buffer:
	//	cin.ignore();
	//	cin.ignore(10, "\n");
	//	cout << "press enter to see your score....";
	//	cin.get(ch);
	//	return 0;
	//}



	//{
	//	//to find the length of a string:
	//	string state = "texas";
	//	int size = state.length();
	//	cout << state << "has" << size << "character." << endl;
	//	//to concatentrate (join) multiple strings;
	//	string greetings1 = "hello,";
	//	string greetings2;
	//	string name1 = "joe";
	//	string name2 = "smith";
	//	greetings2 = greetings1 + name1; // concaterate (join) strings
	//	greetings1 = greetings1 + name2;
	//	cout << greetings2 << endl;
	//	cout << greetings1 << endl;

	//}

	//{
	//	double s = 4.0;
	//	double area, root, value;
	//	area = pow(s, 2); // area = s^2, written as pow(s, 2)
	//	root = sqrt(10.0);
	//	value = abs(-9);
	//	cout << "area is " << area << endl;
	//	cout << "squre root is " << root << endl;
	//	cout << "absolute value is" << value << endl;
	//	return 0;




	//}
	//{
	//	int number;
	//	srand(25); // initialize the random number generator with x = 25
	//	number = rand(); //return a random int 
	//	cout << "random number: " << number << endl;
	//	return 0;
	//}

	//{
	//	bool found = false; // flag, initialized before use 
	//	int number = 45;
	//	if (number == 45)
	//		found = true; //flag signals the condition was met 
	//	if (found)
	//		cout << "number was found." << endl;
	//	else
	//		cout << "number was not found." << endl;
	//	return 0;


	//}



//	{
//		int x = 12, y = 5, z = -4;
//		cout << boolalpha; //display true/false instead of 1/0
//		cout << "(x > y) && (y >z ) : " << ((x > y) && (y > z)) << endl;
//		cout << "(x > y) && (z > y ) : " << ((x > y) && (z > y)) << endl;
//		cout << " (x <= z) || (y == z ) : " << ((x <= z) || (y == z)) << endl;
//		cout << " (x <= z) || (y != z ) : " << ((x <= z) || (y != z)) << endl;
//		cout << "!(x >= z) : " << (!(x >= z) endl;
//
//		return 0;
//
//}