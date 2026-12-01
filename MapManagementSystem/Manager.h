#pragma once
#include "Users.h"

class Manager : public Users
{
public:
	Manager(string name, string password, int id);
	void approveMap(){}
	void denyMap(){}
	void viewPendingMaps(){}

	void searchUser() override;
	void sendMessage() override;
};

