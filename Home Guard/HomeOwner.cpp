#pragma once
#include "HomeGuard.h"

HomeOwner::HomeOwner() {
	setName();
}

void HomeOwner::setName() {
	string Name = "";


	cout << "\nPlease enter your full name (maximum of 50 characters): " << endl;
	getline(cin, Name);

	if (Name.length() > 50) {
		Name = Name.substr(0, 50);
		cout << "\nError: Your name exceeds 50 characters.\nYour name has been truncated to: " << Name << endl;
	}
	name = Name;
}

void HomeOwner::initializeInfo(const string *Name, const string *Room) {
	device.setDeviceName(Name); 
	device.setDeviceID();
	device.setRoom(Room);
	device.setPowerUsage();
}

void HomeOwner::displayAllInfo() {
	cout << "\n---------------------------------------" << endl;
	cout << "Device ID:   " << right << setw(3) << setfill('0') << device.getDeviceID() << endl;
	cout << "Device Name: " << device.getDeviceName() << endl;
	cout << "Room Name:   " << device.getRoom() << endl;
	cout << "Status:      " << device.displayActive() << endl;
	cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << device.getPowerUsage() << " Watts" << endl;
}