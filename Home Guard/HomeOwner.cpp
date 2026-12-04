#pragma once
#include "HomeGuard.h"

///////////////////////////////////////////////////////////////////////////////////////////////
// Constructor

HomeOwner::HomeOwner(string Name) {
	name = new string(Name);
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Set Functions

 HomeOwner& HomeOwner::setName(const string* Name) {

	if (Name->length() > NAMEMAX) {
		cout << "\n\033[91mCritical Error! ID = ER0004\033[m" << endl;
	}
	else {
		*name = *Name;
	}
	return *this;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Get Functions

string HomeOwner::getName() const {
	return *name;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Destructors

HomeOwner::~HomeOwner() {
	delete name;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Miscellaneous 

/*
void HomeOwner::initializeInfo(const string *Name, const string *Room) {
	device.setDeviceName(Name); // we do not dereference it here since it will be derefenced within the function
	device.setDeviceID();
	device.setRoom(Room); // we do not dereference it here since it will be derefenced within the function
	device.setPowerUsage();
}

void HomeOwner::displayAllInfo() { // i sometimes hate sticky functions of iomanip but whatever
	cout << "\n---------------------------------------" << endl;
	cout << "Device ID:   " << right << setw(3) << setfill('0') << device.getDeviceID() << endl;
	cout << "Device Name: " << device.getDeviceName() << endl;
	cout << "Room Name:   " << device.getRoom() << endl;
	cout << "Status:      " << device.displayActive() << endl;
	cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << device.getPowerUsage() << " Watts" << endl;
}
*/