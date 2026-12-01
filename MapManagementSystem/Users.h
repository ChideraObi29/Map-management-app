#pragma once
#include <iostream>
using namespace std;

class Users
{
private:
	string name;
	string password;
	int id;
public:
	Users(string name, string password, int id);
	static int totalUsers;
	void signUp(){}
	void logIn(){}
	virtual void sendMessage(){}//For polymorphism
	virtual void searchUser() {}//For polymorphism
};

