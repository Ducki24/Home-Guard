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
		cout << "\n\033[91mCritical Error! ID = ER0005\033[m" << endl;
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
// Menu Functions


SmartHome &SmartHome::setOwnerInfo(const string* Name, const string*Address) {

	if (Address->length() > ADDRESSMAX) {
		cout << "\n\033[91mCritical Error! ID = ER0006\033[m" << endl;
	}
	else {
		*address = *Address;
	}

	// validation for the name is done within the setName function so I will leave it outside the if-else for the address
	owner.setName(Name); // Not dereferencing it here because it will be dereferenced within the setName function

	return*this;
}

SmartHome& SmartHome::addSmartDevice(const string* Name, const string* Room, const bool* Active) {
	if (SmartDevice::CREATED > SmartDevice::DEVICEMAX) {
		cout << "\n\033[91mCritical Error! ID = ER0008\033[m" << endl;
	}
	else {
		devices[0].createDevice();

		int index = SmartDevice::CREATED - 1; //  SmartDevice::CREATED is at 1 but the first index is at 0, so we -1 to get to 0

		devices[index].setDeviceName(Name).setRoom(Room);

		if (*Active == true) { // flip the switch and make it active (when a device is created, its automatically set off)
			devices[index].flipActive();
		}
	}
	return*this;
}

void SmartHome::displayDevices() const{
	for (int i = 0; i < SmartDevice::CREATED; i++) {
		cout << "---------------------------------------" << endl;
		cout << "Device ID:   " << right << setw(3) << setfill('0') << devices[i].getDeviceID() << endl;
		cout << "Device Name: " << devices[i].getDeviceName() << endl;
		cout << "Room Name:   " << devices[i].getRoom() << endl;
		cout << "Status:      " << devices[i].displayActive() << endl;
		cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[i].getPowerUsage() << " Watts" << endl;
	}
}






///////////////////////////////////////////////////////////////////////////////////////////////
// Debug 

void SmartHome::displayAllInfo() const {
	cout << "---------------------------------------" << endl;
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
