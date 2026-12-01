#include "Client.h"
#include <iostream>

using namespace std;

Client::Client(string name, string password, int id, double Balance)
    : Users(name, password, id), Balance(Balance)
{
}

void Client::UploadMap()
{
    cout << "Uploading map..." << endl;
}

void Client::BuyMap()
{
    cout << "Buying map..." << endl;
}

void Client::viewOwnedMaps()
{
    cout << "Viewing owned maps..." << endl;
}

void Client::sendMessage()
{
    cout << "Sending message..." << endl;
}