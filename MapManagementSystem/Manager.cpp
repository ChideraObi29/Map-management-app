#include "Manager.h"
#include <iostream>

using namespace std;

Manager::Manager(string name, string password, int id)
	: Users(name, password, id)
{
}

void Manager::approveMap()
{
	cout << "Approving map..." << endl;
}

void Manager::denyMap()
{
	cout << "Denying map..." << endl;
}

void Manager::viewPendingMaps()
{
	cout << "Viewing pending maps..." << endl;
}

void Manager::searchUser()
{
	cout << "Searching for user..." << endl;
}

void Manager::sendMessage()
{
	cout << "Sending message..." << endl;
}
