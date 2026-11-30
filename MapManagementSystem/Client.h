#pragma once
#include "Users.h"

class Client : public Users
{
private:
	double Balance;
public:
	void UploadMap(){}
	void BuyMap(){}
	void viewOwnedMaps(){}
};