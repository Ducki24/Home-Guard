#pragma once
#include<iostream>
#include<iomanip>
#include<string>
#include<cstring>
#include<math.h>
#include<ctime>
#include<cstdlib>
using namespace std;

class HomeOwner {
public:
	HomeOwner();
	void setName();

private:
	string name;
};

class SmartDevice {
public:
	const static int STRINGMAX = 35;
	const static int DEVICEMAX = 256;

	SmartDevice(string = "n/a", string = "n/a");

	// Set Functions (using cascading)
	SmartDevice &setDeviceName(const string &input);
	SmartDevice &setDeviceID(); 
	SmartDevice &setRoom(const string &input);
	
	// Get Functions (const at end, beyond paranthesis, makes it so the function cannot change anything)
	string getDeviceName() const;
	int getDeviceID() const;
	string getRoom() const;

	// Destructos
	~SmartDevice();

private:

	static int count;

	int* deviceID;
	string *deviceName;
	string *room;
	
};