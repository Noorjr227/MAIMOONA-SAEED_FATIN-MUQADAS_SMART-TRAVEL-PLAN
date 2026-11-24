//MAIMOONA SAEED     F26BSCS007
// FATIN MUQADAS     F26BSCS034


#include <iostream>
#include<string>
#include<iomanip>
using namespace std;

int Travellers();
int Days();
void ViewDestination();
int menuDisplay();
int Accommodation(int, int, int);
int Food(int, int, int);
int Transport(int, int);
int Activities(int, string&);
int Destination(string&);
int budget(int);
void TripSummary(int, int,int, int, int, int, int, int, string&, string&);
const int MAX_TRAVELLERS = 10;
const int MAX_DAYS = 30;

//main function body
int main()
{
	cout << "Welcome to the Smart Travel Planner!" << endl;
	int travellers, choice = 0, days, accommodation, food, transport,userbudget, destination, activities, total = 0;
	int totalCost = 0;
	string selectedActivities = " ", DestinationName;
	do
	{
		choice = menuDisplay();
		switch (choice)
		{
		case 1:
		
			destination = Destination(DestinationName);// for destination
			travellers = Travellers();//for number of travellers
			days = Days();			// for the duration
			accommodation = Accommodation(days, travellers, destination); // for the rooms , nights and accommodation cost
			food = Food(days, travellers, destination);				// for food cost
			transport = Transport(travellers, destination);	// for transport cost
			activities = Activities(travellers, selectedActivities);				//for activities cost
			totalCost = accommodation + food + transport + activities;		// total cost for the whole trip
			userbudget=budget(totalCost);  // budget
			TripSummary(travellers, days,userbudget, accommodation, food, transport, activities, totalCost, selectedActivities, DestinationName);
			
			break;
		case 2:
			ViewDestination();  // it will display the menu and return to main
			break;
		case 3:
			cout << "Thank you for using the Smart Travel Planner!" << endl;
			exit(0);
			break;
		default:
			cout << "Invalid choice. Please try again." << endl;
			break;

		}
	} while (choice != 3);
	return 0;
}

int menuDisplay()
{
	int choice;
	cout << "Please select an option:" << endl;
	cout << "1. Plan a trip" << endl;
	cout << "2. View available destinations" << endl;
	cout << "3. exit" << endl;
	cin >> choice;
	return choice;
}

int Destination(string& DestinationName)    // choosing a destinantion and then validation
{
	int destination;
	cout << " Choose a destination:" << endl;
	cout << "Destination		Accommodation(PKR/room/ night)		Transport(PKR/person,return trip		Food(PKR/person/ day" << endl;
	cout << "1. Murree			9,000							4,000				3,000" << endl;
	cout << "2. Hunza Valley			12,000							15,000				3,000" << endl;
	cout << "3. Swat				8,000							6,000				2,000" << endl;
	cout << "4. Naran			10,000							8,000				2,500" << endl;
	cin >> destination;
	while (destination < 1 || destination > 4)
	{
		cout << "Error! Choose your destination again(1-4): ";
		cin >> destination;
	}
	switch (destination)
	{
	case 1:
		DestinationName += "Murree\n";
		break;
	case 2:
		DestinationName += "Hunza\n";
		break;
	case 3:
		DestinationName += "Swat\n";
		break;
	case 4:
		DestinationName += "Naran\n";
		break;
	}
	return destination;
}

void ViewDestination()			// displaying the places for planning a tripp
{
	cout << " Choose a destination:" << endl;
	cout << "Destination		Accommodation(PKR/room/ night)		Transport(PKR/person,return trip		Food(PKR/person/ day" << endl;
	cout << "1. Murree			9,000							4,000				3,000" << endl;
	cout << "2. Hunza Valley			12,000							15,000				3,000" << endl;
	cout << "3. Swat				8,000							6,000				2,000" << endl;
	cout << "4. Naran			10,000							8,000				2,500" << endl;

}

int Travellers()			 //it willl validate the travelers number
{
	int travellers;
	cout << "Enter the number of travellers (1-10): ";
	cin >> travellers;
	while (travellers < 1 || travellers > MAX_TRAVELLERS)
	{
		cout << "Error!Enter number of travellers  again(1-10): ";
		cin >> travellers;
	}
	return travellers;
}

int Days()			// it will validate the duration
{
	int days;
	cout << "Enter the number of days you want to spend (1-30): ";
	cin >> days;
	while (days < 1 || days > MAX_DAYS) {
		cout << "Error! Enter trip duration in days again(1-30): ";
		cin >> days;
	}
	return days;
}

int Accommodation(int days, int travellers, int destination)		// accommodation rates according to the destinantion rate
{
	int rate = 0, accommodationcost = 0, rooms = 0, nights = 0;
	switch (destination)
	{
	case 1:
		rate = 9000;
		break;
	case 2:
		rate = 12000;
		break;
	case 3:
		rate = 8000;
		break;
	case 4:
		rate = 10000;
		break;
	}

	rooms = (travellers + 1) / 2;
	nights = days - 1;

	accommodationcost = rooms * nights * rate;
	return accommodationcost;
}

int Food(int days, int travellers, int destination)    // rate of food acc to the destination rate
{
	int rate = 0, foodcost;

	switch (destination)
	{
	case 1:
		rate = 3000;
		break;
	case 2:
		rate = 3000;
		break;
	case 3:
		rate = 2000;
		break;
	case 4:
		rate = 2500;
		break;
	}

	foodcost = travellers * days * rate;
	return foodcost;
}

int Transport(int travellers, int destination)    // transport rate acc to the destination
{
	int rate = 0, transportcost;

	switch (destination)
	{
	case 1:
		rate = 4000;
		break;
	case 2:
		rate = 15000;
		break;
	case 3:
		rate = 6000;
		break;
	case 4:
		rate = 8000;
		break;
	}

	transportcost = travellers * rate;
	return transportcost;
}

int Activities(int travellers, string& selectedActivities)				//it will add activities
{
	
	int activities, activitiesCost = 0, sightseeing = 0, hiking = 0, boating = 0, museum = 0, adventure = 0;
	selectedActivities = " ";
	do
	{
		cout << "choose the activities you would like to do during your trip(1-5). 0 to Exit:" << endl;
		cout << " Activities				Price(PKR per person, same for every destination)" << endl;
		cout << "1. sightseeing					  Rs.600" << endl;
		cout << "2. Hiking					  Rs.1200" << endl;
		cout << "3. Boating					  Rs.1,100" << endl;
		cout << "4. Museum				 	  Rs.350" << endl;
		cout << "5. Adventure					  Rs.1800" << endl;
		cin >> activities;
		if (activities == 0)
		{
			if (selectedActivities == " ")
			{
				selectedActivities = "None";

			}

			return activitiesCost * travellers;
		}

		switch (activities)		// cannot select one activity twice
		{

		case 1:
			if (sightseeing == 0)
			{
				activitiesCost += 600;
				sightseeing++;
				selectedActivities += " Sight Seeing";
			}
			else
				cout << "You already selected it\n";
			break;
		case 2:
			if (hiking == 0)
			{
				activitiesCost += 1200;
				hiking++;
				selectedActivities += " Hiking ";
			}
			else
				cout << "You already selected it\n";
			break;
		case 3:
			if (boating == 0)
			{
				activitiesCost += 1100;
				boating++;
				selectedActivities += " Boating ";
			}
			else
				cout << "You already selected it\n";
			break;
		case 4:
			if (museum == 0)
			{
				activitiesCost += 350;
				museum++;
				selectedActivities += " Museum";
			}
			else
				cout << "You already selected it\n";

			break;
		case 5:
			if (adventure == 0)
			{
				activitiesCost += 1800;
				adventure++;
				selectedActivities += " Adventure ";
			}
			break;
		default:
			cout << "Invalid choice. Please try again." << endl;
			break;
		}

	} while (activities != 0);  // when pressed 0 = exit
	
}

int budget(int totalCost)       //it will ask about the budget
{
	int userBudget;
	cout << "Enter your budget: ";
	cin >> userBudget;

	while (userBudget <= 0)
	{
		cout << "Error! Enter budget again: ";
		cin >> userBudget;
	}

	return userBudget;
}
void TripSummary(int travellers, int days, int userbudget, int accommodation, int food, int transport, int activities, int totalCost, string& selectedActivities, string& DestinationName)
{
	cout << "Destination : " << DestinationName << endl;
	cout << "Number of travellers are : " << travellers << endl;
	cout << "Duration: " << days << " days " << endl;
	cout << " Selected activities are : " << selectedActivities << endl;
	cout << "Accommodations :Rs " << accommodation << endl;
	cout << "Food expenses :Rs " << food << endl;
	cout << "Transport expenses :Rs " << transport << endl;
	cout << "Activities expenses :Rs " << activities << endl;
	cout << "total budget is " << totalCost << endl;
	cout << "Budget entered: Rs " << userbudget << endl;

	if (totalCost <= userbudget) // tells if it is overbudget or not
	{
		cout << "WITHIN BUDGET - remaining PKR " << (userbudget - totalCost) << endl;
	}
	else 
	{
		cout << "OVER BUDGET - exceeded by PKR " << (totalCost - userbudget) << endl;
	}
}
