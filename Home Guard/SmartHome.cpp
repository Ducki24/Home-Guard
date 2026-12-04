#pragma once
#include "HomeGuard.h"

///////////////////////////////////////////////////////////////////////////////////////////////
// Constructor

SmartHome::SmartHome(string Address) {
	address = new string(Address);
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Set Functions

SmartHome& SmartHome::setAddress(const string* Address) {
	if (Address->length() > ADDRESSMAX) {
		cout << "\nCritical Error! ID = ER0005" << endl;
	}
	else {
		*address = *Address;
	}
	return *this;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Get Functions

string SmartHome::getAddress() const {
	return *address;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Destructors 

SmartHome::~SmartHome() {
	delete address;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Miscellaneous 

void SmartHome::displayAllInfo() const {
	cout << "Owner Name:  " << owner.getName() << endl;
	cout << "Address:     " << getAddress() << endl << endl;
	for (int i = 0; i < SmartDevice::DEVICEMAX; i++) {
		cout << "---------------------------------------" << endl;
		cout << "Device ID:   " << right << setw(3) << setfill('0') << devices[i].getDeviceID() << endl;
		cout << "Device Name: " << devices[i].getDeviceName() << endl;
		cout << "Room Name:   " << devices[i].getRoom() << endl;
		cout << "Status:      " << devices[i].displayActive() << endl;
		cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[i].getPowerUsageRegardless() << " Watts" << endl;
	}
}