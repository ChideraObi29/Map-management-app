#include "Admin.h"
#include <iostream>

using namespace std;

Admin::Admin(string name, string password, int id)
	: Users(name, password, id)
{
}

void Admin::deleteUser()
{
	cout << "Deleting user..." << endl;
}

void Admin::deleteMap()
{
	cout << "Deleting map..." << endl;
}