#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registration() {
	string name, password, confirmpass, line, skipforpass;
	fstream myfile;
	myfile.open("records.txt", ios::in);
	if (myfile.is_open())
	{
		cout << "Enter your username: ";
		cin >> name;
		cout << "Enter your password: ";
		cin >> password;
		cout << "Confirm your password: ";
		cin >> confirmpass;

		while (!myfile.eof())
		{
			getline(myfile, line);
			getline(myfile, skipforpass);
			if (name == line)
			{
				cout << "Username already exists. Please try again with a different username." << endl;
				return;
			}
		}
		myfile.close();
		if (password == confirmpass)
		{
			myfile.open("records.txt", ios::app);
			myfile << name << endl;
			myfile << password << endl;
			myfile.close();
			cout << "Registration successful!" << endl;
		}
		else
		{
			cout << "Passwords do not match. Please try again." << endl;
		}
	}
	
}
bool login() {
	string name, password, lineuser, linepass;
	fstream myfile;
	myfile.open("records.txt", ios::in);
	if (myfile.is_open())
	{
		cout << "Enter Username: ";
		cin >> name;
		cout << "Enter Password: ";
		cin >> password;

		while (!myfile.eof()) {
			getline(myfile, lineuser);
			getline(myfile, linepass);
			if (name == lineuser && password == linepass)
			{
				cout << "Login Successful!";
				return true;
			}
		}
		myfile.close();
		cout << "Invalid Username or password, Try again" << endl;
		return false;
	}
}

void main() {
	int choice;
	bool loginflag;
	do
	{
		cout << "----------------------" << endl;
		cout << "Login and Registration" << endl;
		cout << "----------------------" << endl;
		cout << endl;
		cout << "1. Login" << endl;
		cout << "2. Register" << endl;
		cout << "3. Exit" << endl;
		cout << endl;
		cout << "Choice: ";
		cin >> choice;
		while (choice < 1 || choice > 3)
		{
			cout << "Invalid choice. Try Again: ";
			cin >> choice;
		}
		switch (choice)
		{
		case 1:
			loginflag = login();
			if (loginflag == true)
			{
				return;
			}
			break;
		case 2:
			registration();
			break;
		default:
			break;
		}
	} while (choice != 3);
}