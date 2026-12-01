#include <iostream>
using namespace std;
#include "Client.h"
#include "Manager.h"
#include "Admin.h"

int main()
{
	Client client1("client", "pword123", 1, 100.00);
	Manager manager1("manager", "mword123", 2);
	Admin admin1("admin", "admin123", 3);
	return 0;
}


