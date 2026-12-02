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
	SmartDevice(string = "n/a");

	// Set Functions (using cascading)
	SmartDevice &setDeviceName(const string &input);
	
	// Get Functions
	string getDeviceName() const;

	// Destructos
	~SmartDevice();

	

private:
	
	string	*deviceName;
	
};