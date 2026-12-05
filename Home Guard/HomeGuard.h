#pragma once
#include<iostream>
#include<iomanip>
#include<string>
#include<cstring>
#include<math.h>
#include<ctime>
#include<cstdlib>
using namespace std;

class SmartDevice {
public:
	const static int STRINGMAX = 25;
	const static int DEVICEMAX = 8; //  required array within the lab said "SmartDevice device[8]" within SmartHome's private so I will set this max to 8
	static int CREATED;

	SmartDevice(string = "n/a", string = "n/a", double = 0.0, bool = false);

	SmartDevice& createDevice();

	// Set Functions (using cascading)
	SmartDevice& setDeviceName(const string* Input);
	SmartDevice& setDeviceID();
	SmartDevice& setRoom(const string* Input);
	SmartDevice& setPowerUsage();
	SmartDevice& flipActive(); // named flipActive since its a bool, like flipping a switch

	// Get Functions (const at end, beyond paranthesis, makes it so the function cannot change anything)
	string getDeviceName() const;
	int getDeviceID() const;
	string getRoom() const;
	double getPowerUsage() const;
	bool getActive() const;
	double getPowerUsageRegardless() const;

	// Destructors
	~SmartDevice();

	// Miscellaneous 
	string displayActive() const;

private:

	static int count;

	int* deviceID;
	string* deviceName;
	string* room;
	double* powerUsage;
	bool* active;

};

class HomeOwner {
public:
	const static int NAMEMAX = 50;

	HomeOwner(string = "none");

	// Set Functions
	HomeOwner& setName(const string* Name);

	// Get Functions
	string getName() const;

	// Destructors
	~HomeOwner();

	//void initializeInfo(const string* Name, const string* Room);
	//void displayAllInfo();

private:
	string *name;
	
};

class SmartHome {
public:

	SmartHome(string = "xxxx _ _");

	// Set Functions
	SmartHome& setAddress(const string*);

	// Get Functions
	string getAddress() const;

	// Destructors
	~SmartHome();

	// Menu Functions
	SmartHome& setOwnerInfo(const string*Name, const string*Address);						// 1. Enter Home Owner Information
	SmartHome& addSmartDevice(const string*Name, const string*Room, const bool*Active);		// 2. Add Smart Device
	void displayDevices() const;															// 3. Display All Devices
	SmartHome& searchDevices(const int*Choice, const string*Input);							// 4. Search for a Device
	void displayHighPower() const;															// 5. Display Highest Power Usage
	void displayLowPower() const;															// 6. Display Lowest Power Usage
	void displayAvgPower() const;															// 7. Diplay Average Power Usage
	SmartHome& editDevice(const int* Device, const int* Choice, const string* Name, const string* Room, const bool* Active);
	SmartHome& switchActive(const int* Device);
	void displayHome() const;
	void displayNewTech() const;

	// Miscellaneous
	void displaySingularDevice(int index) const;
	void displayHorizontal() const;

	// Debug
	void displayAllInfo() const;

private:
	string *address;
	SmartDevice devices[SmartDevice::DEVICEMAX];
	HomeOwner owner;
};

bool validateChoice(const int* input);
bool validateDeviceID(const int* input);
bool validateOwnerString(const string* input);
bool validateDeviceString(const string* input);
bool validateChar(const char* input);
bool charToBool(const char* input);
void displayMenu();

