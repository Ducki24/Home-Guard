#pragma once
#include "HomeGuard.h"

///////////////////////////////////////////////////////////////////////////////////////////////
// Static data members

int SmartDevice::count = 0;

///////////////////////////////////////////////////////////////////////////////////////////////
// Constructor

SmartDevice::SmartDevice(string initialName, string initialRoom) {
	// Add 1 to count of objects of SmartDevice
	count++; 
	
	// Allocted dynamic memory for deviceName (the deviceName in the private is a pointer pointing to a space in memory). Deleting it will free the space in memory
	deviceName = new string(initialName);
	deviceID = new int(0);
	room = new string(initialRoom);
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Set Functions

// Const = ensure 'input' is not changed within function 
// & Pass by reference. Does not create a copy, saving memory. 
SmartDevice& SmartDevice::setDeviceName(const string& input) { 
	
	// input validation
	if (input.length() > STRINGMAX) {
		cout << "\nCritical Error! ID = ER0001" << endl;
	}

	else {
		*deviceName = input;
	}
	return*this; // enables cascading
}

SmartDevice& SmartDevice::setDeviceID() {

	// validation
	if (count > DEVICEMAX) {
		cout << "\nCritical Error! ID = ER0002" << endl;
	}

	else {
		*deviceID = count;
	}

	return*this;
}

SmartDevice& SmartDevice::setRoom(const string& input) {

	//input validation
	if (input.length() > STRINGMAX) {
		cout << "\nCritical Error! ID = ER0001" << endl;
	}

	else {
		*room = input;
	}
	return*this; 
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Get Functions

string SmartDevice::getDeviceName() const {
	//Need the *. The * follows the pointer within the space of memory deviceName is in, returning the actual value.
	return *deviceName;
}

int SmartDevice::getDeviceID() const {
	return *deviceID;
}

string SmartDevice::getRoom() const {
	return *room;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Destructor

SmartDevice::~SmartDevice() {
	delete deviceName;
	delete deviceID;
	delete room;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Miscellaneous 