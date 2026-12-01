#pragma once
#include "Users.h"

class Admin : public Users
{
public:
	Admin(string name, string password, int id) : Users(name, password, id) {}
	void deleteUser(){}
	void deleteMap(){}
};

