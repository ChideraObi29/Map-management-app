#include "Users.h"

Users::Users(string name, string password, int id)
{
	this->name = name;
	this->password = password;
	this->id = id;
	totalUsers++;
}