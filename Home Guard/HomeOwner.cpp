#pragma once
#include "HomeGuard.h"

HomeOwner::HomeOwner(string Name) {
	name = new string(Name);
}

void HomeOwner::setName(const string* Name) {

	if (Name->length() > NAMEMAX) {
		cout << "\nCritical Error! ID = ER0004" << endl;
	}
	else {
		*name = *Name;
	}
}

HomeOwner::~HomeOwner() {
	delete name;
}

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