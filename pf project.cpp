// pf project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


const int num_destination = 4;
const int num_activities = 5;

const int min_travellers = 1;
const int max_travellers = 10;
const int min_days = 1;
const int max_days = 30;

int linearSearch(const string arr[], int size, const string& key);
int displayMenu();
void displayDestinations(const string destNames[], const int accomRates[],
	const int transportRates[], const int foodRates[]);
int selectDestination(const string destNames[], const int accomRates[],
	const int transportRates[], const int foodRates[]);
int getTravellers();
int getDuration();
int selectActivities(int destIndex, const string activityNames[],
	const int activityCost[][num_activities], string& names);
void lookupActivityCost(const string destNames[], const string activityNames[],
	const int activityCost[][num_activities]);
int getBudget();
int calcuaccommondation(int travellers, int days, int rate);
int calcuTransport(int travellers, int rate);
int calcufood(int travellers, int days, int rate);
int calcuactivities(int travellers, int activitysumrate);
int calcutotal(int accomm, int trans, int food, int activities);
int checkbudget(int budget, int total);
void displayresult(int destIndex, const string destNames[], int travellers, int days,
	string activitiesname, int accommondations, int transport, int food,
	int activitiescost, int total, int budget, int withinbudget);

// Function 1: Display Menu
int linearsearch(const string array[], int size, const string& key)
{
	for (int i = 0; i < size; i++)
	{
		if (array[i] == key)
		{
			return i;
		}
	}
	return -1;
}
int displayMenu()
{
	int choice;
	cout << "Smart Travel Planner" << endl;
	cout << "1. Plan a Trip" << endl;
	cout << "2. View available Destinations" << endl;
	cout << "3. Exit" << endl;
	cout << "Enter your choice: ";
	cin >> choice;
	return choice;
}

// Shows all destinations with their rates
void displayDestinations(const string destNames[], const int accomRates[],
	const int transportRates[], const int foodRates[])
{
	for (int i = 0; i < num_destination; i++)
	{
		cout << (i + 1) << " " << destNames[i]
			<< " Accommodation: " << accomRates[i]
			<< " Transport: " << transportRates[i]
			<< " Food: " << foodRates[i] << endl;
	}
}
//function 2:Select destination
int selectDestination(const string destNames[], const int accomRates[],
	const int transportRates[], const int foodRates[])
{
	int destination;
	displayDestinations(destNames, accomRates, transportRates, foodRates);
	cout << "Enter your Destination (1-4): ";
	cin >> destination;
	while (destination < 1 || destination > num_destination)
	{
		cout << "Invalid destination! Enter again: ";
		cin >> destination;
	}
	return destination - 1;
}


// Function 3: Number of Travellers
int getTravellers()
{
	int travellers;
	cout << "Enter number of travellers (1-10): ";
	cin >> travellers;
	while (travellers < min_travellers || travellers > max_travellers)
	{
		cout << "Invalid number! Travellers must be between 1 and 10" << endl;
		cout << "Enter again: ";
		cin >> travellers;
	}
	return travellers;
}

// Function 4: Trip Duration
int getDuration()
{
	int days;
	cout << "Enter number of days (1-30): ";
	cin >> days;
	while (days < min_days || days > max_days)
	{
		cout << "Duration must be between 1 and 30" << endl;
		cout << "Enter duration again: ";
		cin >> days;
	}
	return days;
}

// Function 5: Activity Selection
int selectActivities(int destIndex, const string activityNames[],
	const int activityCost[][num_activities], string& names)
{
	int selected[num_activities] = { 0 };
	int sum = 0;
	int choice;
	names = "";

	do
	{
		for (int j = 0; j < num_activities; j++)
		{
			cout << (j + 1) << " " << activityNames[j] << " "
				<< activityCost[destIndex][j] << endl;
		}
		cout << "Enter activity (1-5 to add, 0 to finish): ";
		cin >> choice;

		if (choice == 0)
		{
			break;
		}
		else if (choice >= 1 && choice <= num_activities)
		{
			int actIdx = choice - 1;
			if (selected[actIdx] == 1)
			{
				cout << "Already added." << endl;
			}
			else
			{
				selected[actIdx] = 1;
				sum += activityCost[destIndex][actIdx];
				if (names != "")
				{
					names += ", ";
				}
				names += activityNames[actIdx];
			}
		}
		else
		{
			cout << "Error: enter a number from 0 to 5." << endl;
		}
	} while (true);

	if (names == "")
		names = "None";
	return sum;
}

void lookupActivityCost(const string destNames[], const string activityNames[],
	const int activityCost[][num_activities])
{
	string destInput, actInput;
	cout << "Enter destination name: ";
	cin >> destInput;
	cout << "Enter activity name: ";
	cin >> actInput;

	int destIdx = linearSearch(destNames, num_destination, destInput);
	int actIdx = linearSearch(activityNames, num_activities, actInput);

	if (destIdx != -1 && actIdx != -1)
	{
		cout << "Cost per person: " << activityCost[destIdx][actIdx] << " PKR" << endl;
	}
	else
	{
		if (destIdx == -1)
		{
			cout << "Destination not found" << endl;
		}
		if (actIdx == -1)
		{
			cout << "Activity not found" << endl;
		}
	}
}
			
		

// Function 6: Get Budget
int getBudget()
{
	int budget;
	cout << "Enter your budget: ";
	cin >> budget;
	while (budget <= 0)
	{
		cout << "Invalid Budget! It must be greater than 0" << endl;
		cout << "Enter again: ";
		cin >> budget;
	}
	return budget;
}

// Rates and name of a destination
int getAccommodationRate(int destination)
{
	switch (destination)
	{
	case 1:
		return 9000;
	case 2:
		return 12000;
	case 3:
		return 8000;
	default:
		return 10000;
	}
}
int getTransportRate(int destination)
{
	switch (destination)
	{
	case 1:
		return 4000;
	case 2:
		return 15000;
	case 3:
		return 6000;
	default:
		return 8000;
	}
}
int getFoodRate(int destination)
{
	switch (destination)
	{
	case 1:
		return 3000;
	case 2:
		return 3000;
	case 3:
		return 2000;
	default:
		return 2500;
	}
}
string getDestinationName(int destination)
{
	switch (destination)
	{
	case 1:
		return "Murree";
	case 2:
		return "Hunza";
	case 3:
		return "Swat";
	default:
		return "Naran";
	}
}

// Function 7: Calculate cost
void lookupActivityCost(const string destNames[], const string activityNames[],
	const int activityCost[][num_activities])
{
	string destInput, actInput;
	cout << "Enter destination name: ";
	cin >> destInput;
	cout << "Enter activity name: ";
	cin >> actInput;

	int destIdx = linearSearch(destNames, num_activities, destInput);
	int actIdx = linearSearch(activityNames, num_activities, actInput);

	if (destIdx != -1 && actIdx != -1)
	{
		cout << "Cost per person: " << activityCost[destIdx][actIdx] << " PKR" << endl;
	}
	else
	{
		if (destIdx == -1)
		{
			cout << "Destination not found" << endl;
		}
		if (actIdx == -1)
		{
			cout << "Activity not found" << endl;
		}
	}
}
// Function 8: Check budget (1 = within, 0 = over)
int checkbudget(int budget, int total)
{
	if (total <= budget)
		return 1;
	else
		return 0;
}

// Function 9: Display Result
void displayresult(int destIndex, const string destNames[], int travellers, int days,
	string activitiesname, int accommondations, int transport, int food,
	int activitiescost, int total, int budget, int withinbudget)
{
	cout << "Destination: " << destNames[destIndex] << endl;
	cout << "Travellers: " << travellers << endl;
	cout << "Duration: " << days << " days" << endl;
	cout << "Activities: " << activitiesname << endl;
	cout << "Accommodation: " << accommondations << endl;
	cout << "Transport: " << transport << endl;
	cout << "Food: " << food << endl;
	cout << "Activities cost: " << activitiescost << endl;
	cout << "Total estimated cost: " << total << endl;
	cout << "Budget: " << budget << endl;
	if (withinbudget == 1)
		cout << "WITHIN BUDGET - remaining PKR " << budget - total << endl;
	else
		cout << "OVER BUDGET - exceeded by PKR " << total - budget << endl;
}
		

// Function 10: Main
int main()
{
	string destinationNames[num_destination] = {"Murree", "Hunza", "Swat", "Naran"};
	int accommodationRate[num_activities] = { 9000, 12000, 8000, 10000 };
	int transportRate[num_destination] = { 4000, 15000, 6000, 8000 };
	int foodRate[num_destination] = { 3000, 3000, 2000, 2500 };

	string activityNames[num_activities] = {
		"Sightseeing", "Hiking", "Boating", "Museum", "Adventure"
	};

	int activityCost[num_destination][num_activities] = {
		{500, 1000,  800, 300, 1500},
		{700, 1200, 1500, 400, 2000},
		{400,  900, 1000, 350, 1800},
		{600, 1500, 1200, 300, 2200}
	};

	int choice;
	int destIndex, travellers, days, budget;
	int activitysumrate;
	string activitiesname;
	int accommondations, transport, food, activitiescost, total;
	int withinbudget;

	do
	{
		choice = displayMenu();
		switch (choice)
		{
		case 1:
			destIndex = selectDestination(destinationNames, accommodationRate,
				transportRate, foodRate);
			travellers = getTravellers();
			days = getDuration();
			activitysumrate = selectActivities(destIndex, activityNames,
				activityCost, activitiesname);
			budget = getBudget();

			accommondations = calcuaccommondation(travellers, days, accommodationRate[destIndex]);
			transport = calcuTransport(travellers, transportRate[destIndex]);
			food = calcufood(travellers, days, foodRate[destIndex]);
			activitiescost = calcuactivities(travellers, activitysumrate);
			total = calcutotal(accommondations, transport, food, activitiescost);

			withinbudget = checkbudget(budget, total);
			displayresult(destIndex, destinationNames, travellers, days, activitiesname,
				accommondations, transport, food, activitiescost, total,
				budget, withinbudget);
			break;
		case 2:
			displayDestinations(destinationNames, accommodationRate,
				transportRate, foodRate);
			break;
		case 3:
			lookupActivityCost(destinationNames, activityNames, activityCost);
			break;
		case 4:
			cout << "Goodbye!" << endl;
			break;
		default:
			cout << "Invalid choice!" << endl;
		}
	} while (choice != 4);
	return 0;
}

