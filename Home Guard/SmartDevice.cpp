#pragma once
#include "HomeGuard.h"

///////////////////////////////////////////////////////////////////////////////////////////////
// Static data members

int SmartDevice::count = 0;

///////////////////////////////////////////////////////////////////////////////////////////////
// Constructor

SmartDevice::SmartDevice(string initialName, string initialRoom, double initialPowerUsage, bool initialActive) {
	// Add 1 to count of objects of SmartDevice
	count++; 
	
	// Allocted dynamic memory for deviceName (the deviceName in the private is a pointer pointing to a space in memory). Deleting it will free the space in memory
	deviceName = new string(initialName);
	deviceID = new int(0);
	setDeviceID();
	room = new string(initialRoom);
	powerUsage = new double(0.0);
	setPowerUsage();
	active = new bool(initialActive);
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Set Functions

// Const = ensure 'input' is not changed within function 
// & Pass by reference. Does not create a copy, saving memory. 
SmartDevice& SmartDevice::setDeviceName(const string *Input) { 
	
	// input validation
	if (Input->length() > STRINGMAX) { // input-> derefences the pointer BEFORE calling member function. *input.length() gives an error.
		cout << "\nCritical Error! ID = ER0001" << endl;
	}

	else {
		*deviceName = *Input; //*input derefences the pointer (we sent in a address, &name)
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

SmartDevice& SmartDevice::setRoom(const string *Input) {

	//input validation
	if (Input->length() > STRINGMAX) {
		cout << "\nCritical Error! ID = ER0003" << endl;
	}

	else {
		*room = *Input;
	}
	return*this; 
}

SmartDevice& SmartDevice::setPowerUsage() {
	/*
	 So obviously there is no implentation of connecting to a device/outlet and track its power consumption
	 In the meantime, I will use ctime and rand to assign the amount of power it uses, randomly
	*/

	*powerUsage = ((rand() % 1000) + 1) / 10.0;
	return *this;
}

SmartDevice& SmartDevice::flipActive() {
	// flipping active to either on or off. 
	// () parenthesis are used around *active since we need to dereference it first like 
	*active = !(*active); 
	return *this;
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

double SmartDevice::getPowerUsage() const {

	if (getActive() == false) { // if a device is not active, it is not pulling any power. In that case, we will return 0.0
		return 0.0;
	}
	else {
		return *powerUsage;
	}
}

double SmartDevice::getPowerUsageRegardless() const {
		return *powerUsage;
}

bool SmartDevice::getActive() const {
	return *active;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Destructor

SmartDevice::~SmartDevice() {
	delete deviceName;
	delete deviceID;
	delete room;
	delete powerUsage;
	delete active;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Miscellaneous 

string SmartDevice::displayActive() const {
	if (getActive() == false) {
		return "OFF";
	}
	else {
		return "ON";
	}
}