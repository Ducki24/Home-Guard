#pragma once
#include "HomeGuard.h"

// Constructor
SmartDevice::SmartDevice(string initialName) {
	// Allocted dynamic memory for deviceName (the deviceName in the private is a pointer pointing to a space in memory). Deleting it will free the space in memory
	deviceName = new string(initialName);
}

// Const = ensure 'input' is not changed within function 
// & Pass by reference. Does not create a copy, saving memory
SmartDevice& SmartDevice::setDeviceName(const string& input) { 
	
	// checks
	if (input.length() > STRINGMAX) {
		cout << "\nCritical Error! ID = ER0001" << endl;
	}

	else {
		*deviceName = input;
	}
	return*this; // enables cascading
}

string SmartDevice::getDeviceName() const {
	//Need the *. The * follows the pointer within the space of memory deviceName is in, returning the actual value.
	return *deviceName;
}

SmartDevice::~SmartDevice() {
	delete deviceName;
}
