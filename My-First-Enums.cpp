// My-First-Enums.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct address
{
	string Address;
	string phone;

};

struct StAllData
{
	string name;
	string Age;
	string City;
	string Country;
	int Monthly_Salary;
	int Yearly_Salary;
	string Gender;
	bool Marred;
	address owner;


};

int main()
{


	StAllData user1;

	user1.name;
	user1.Age;
	user1.City;
	user1.Country;
	user1.Gender;
	user1.Marred;
	user1.Monthly_Salary;
	user1.Yearly_Salary ;
	user1.owner.Address;
	user1.owner.phone;


	cout << "Name: " ;
	cin >> user1.name;

	cout << "Age: ";
	cin >> user1.Age;

	cout << "City: ";
	cin >> user1.City;

	cout << "Country: ";
	cin >> user1.Country;

	cout << "Gender: ";
	cin >> user1.Gender;

	cout << "Marred: ";
	cin >> user1.Marred;

	cout << "Monthly_Salary: ";
	cin >> user1.Monthly_Salary;

	user1.Yearly_Salary = user1.Monthly_Salary * 12;

	cout << "Yearly_Salary: "<< user1.Yearly_Salary<<endl;

	cout << "name "<<user1.name <<" Age " <<user1.Age << " City "<<user1.City << " Country "<< user1.Country <<" Gender " <<user1.Gender << " Marred "<< user1.Marred << " Monthly_Salary "<<user1.Monthly_Salary << " Yearly_Salary "<<user1.Yearly_Salary << endl;





}



