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

// 1. Enter Home Owner Information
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

// 2. Add Smart Device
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

// 3. Display All Devices
void SmartHome::displayDevices() const{
	for (int i = 0; i < SmartDevice::CREATED; i++) {
		cout << "---------------------------------------" << endl;
		cout << "Device ID:   \033[94m" << right << setw(3) << setfill('0') << devices[i].getDeviceID() << "\033[m" << endl;
		cout << "Device Name: " << devices[i].getDeviceName() << endl;
		cout << "Room Name:   " << devices[i].getRoom() << endl;
		cout << "Status:      " << devices[i].displayActive() << endl;
		cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[i].getPowerUsage() << " Watts" << endl;
	}
}

// 4. Search for a Device
SmartHome& SmartHome::searchDevices(const int *Choice, const string *Input) {

	if (SmartDevice::CREATED == 0) {
		cout << "\n\033[91mCritical Error! ID = ER0009\033[m" << endl;
		return*this;
	}

	int matching[SmartDevice::DEVICEMAX]; // creating a mini index for all matching canidates to display

	for (int i = 0; i < SmartDevice::DEVICEMAX; i++) {
		matching[i] = -1;
	}

	int index = 0;

	 if (*Choice == 1) { // Search by name

		for (int i = 0; i < SmartDevice::CREATED; i++) { // searching all devices
			if (devices[i].getDeviceName() == *Input) {
				matching[index] = i;
				index++;
			}
		}
	} // else if choice=2

	else if (*Choice == 2) { // Search by room
		 for (int i = 0; i < SmartDevice::CREATED; i++) { // searching all devices
			 if (devices[i].getRoom() == *Input) {
				 matching[index] = i;
				 index++;
			 }
		 }
	 } // if choice=1

	if (matching[0] == -1) {
		cout << "\nNo matching results were found." << endl;
	}

	else {
		for (int i = 0; matching[i] != -1; i++) {
			displaySingularDevice(i);
			i++;
		}
	}
	return*this;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Miscellaneous

void SmartHome::displaySingularDevice(int index) const {
	cout << "---------------------------------------" << endl;
	cout << "Device ID:   \033[94m" << right << setw(3) << setfill('0') << devices[index].getDeviceID() << "\033[m" << endl;
	cout << "Device Name: " << devices[index].getDeviceName() << endl;
	cout << "Room Name:   " << devices[index].getRoom() << endl;
	cout << "Status:      " << devices[index].displayActive() << endl;
	cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[index].getPowerUsageRegardless() << " Watts" << endl;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Debug 

void SmartHome::displayAllInfo() const {
	cout << "---------------------------------------" << endl;
	cout << "Owner Name:  " << owner.getName() << endl;
	cout << "Address:     " << getAddress() << endl << endl;
	for (int i = 0; i < SmartDevice::DEVICEMAX; i++) {
		cout << "---------------------------------------" << endl;
		cout << "Device ID:   \033[94m" << right << setw(3) << setfill('0') << devices[i].getDeviceID() << "\033[m" << endl;
		cout << "Device Name: " << devices[i].getDeviceName() << endl;
		cout << "Room Name:   " << devices[i].getRoom() << endl;
		cout << "Status:      " << devices[i].displayActive() << endl;
		cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[i].getPowerUsageRegardless() << " Watts" << endl;
	}
}
