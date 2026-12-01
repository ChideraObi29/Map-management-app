#pragma once
#include "Users.h"
#include <string>

class Client : public Users
{
private:
    double Balance;

public:
    Client(string name, string password, int id, double Balance);

    void UploadMap();
    void BuyMap();
    void viewOwnedMaps();
    void sendMessage() override;
};