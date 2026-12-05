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
	if (SmartDevice::CREATED < SmartDevice::DEVICEMAX) {
		devices[0].createDevice(); // all this is going is adding one to CREATED
		cout << "CREATED: " << SmartDevice::CREATED << endl;

		int index = SmartDevice::CREATED - 1; //  SmartDevice::CREATED is at 1 but the first index is at 0, so we -1 to get to 0

		devices[index].setDeviceName(Name).setRoom(Room);

		if (*Active == true) { // flip the switch and make it active (when a device is created, its automatically set off)
			devices[index].flipActive();
		}
	}
	else {
		cout << "\n\033[91mCritical Error! ID = ER0008\033[m" << endl;
	}
	return*this;
}

// 3. Display All Devices
void SmartHome::displayDevices() const{
	cout << "---------------------------------------" << endl;
	for (int i = 0; i < SmartDevice::CREATED; i++) {
		cout << "Device ID:   \033[94m" << right << setw(3) << setfill('0') << devices[i].getDeviceID() << "\033[m" << endl;
		cout << "Device Name: " << devices[i].getDeviceName() << endl;
		cout << "Room Name:   " << devices[i].getRoom() << endl;
		cout << "Status:      " << devices[i].displayActive() << endl;
		cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[i].getPowerUsage() << " Watts" << endl;
		cout << "---------------------------------------" << endl;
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

// 5. Display Highest Power Usage

void SmartHome::displayHighPower() const {

	if (SmartDevice::CREATED == 0) {
		cout << "\n\033[91mCritical Error! ID = ER0010\033[m" << endl; 
	}
	else {
		double MAX = INT_MIN; // while this is not the lowest posible double, if the power usage was somehow set under -2 billion then theres other problems to discuss
		int index = -1;
		bool active = false;

		for (int i = 0; i < SmartDevice::CREATED; i++) {
			if ((devices[i].getPowerUsage() > MAX) && (devices[i].getActive() == true)) { // greater than max, must also make sure the device is active
				MAX = devices[i].getPowerUsage();
				index = i;
				active = true;
			}
		}

		if (active == true) {
			displaySingularDevice(index);
		}
		else {
			cout << "-----------------------------------------" << endl;
			cout << "There are no devices currently active." << endl;
			cout << "-----------------------------------------" << endl;
		}

	} // else
	
}

// 6. Display Lowest Power Usage

void SmartHome::displayLowPower() const {

	if (SmartDevice::CREATED == 0) {
		cout << "\n\033[91mCritical Error! ID = ER0011\033[m" << endl; 
	}
	else {
		double MIN = INT_MAX;
		int index = -1;
		bool active = false;

		for (int i = 0; i < SmartDevice::CREATED; i++) {
			if ((devices[i].getPowerUsage() < MIN) && (devices[i].getActive() == true)) { // less than min,  must also make sure the device is active
				MIN = devices[i].getPowerUsage();
				index = i;
				active = true;
			}
		}

		if (active == true) {
			displaySingularDevice(index);
		}
		else {
			cout << "-----------------------------------------" << endl;
			cout << "There are no devices currently active." << endl;
			cout << "-----------------------------------------" << endl;
		}
	} // else

}

// 7. Display Average Power

void SmartHome::displayAvgPower() const {

	if (SmartDevice::CREATED == 0) {
		cout << "\n\033[91mCritical Error! ID = ER0012\033[m" << endl; 
	}
	else {
		double MIN = INT_MAX;
		double total = 0.0;
		double AVG = 0.0;
		int active = 0;

		for (int i = 0; i < SmartDevice::CREATED; i++) {
			if (devices[i].getActive() == true) {
				total = total + devices[i].getPowerUsage();
				active++;
			}
		}

		if (active == 0) { // if active is 0 (aka 0 devices active), then there would be a divide by 0. We just output 0.0 instead of doing the divsion. 
			cout << "-----------------------------------------" << endl;
			cout << "There are no devices currently active." << endl;
			cout << "-----------------------------------------" << endl;
		}

		else {
			AVG = total / active;
			cout << "-----------------------------------------" << endl;
			cout << "Average Power Consumption = " << setfill(' ') << fixed << setprecision(1) << left << setw(5)
				<< AVG << " Watts" << endl;
			cout << "-----------------------------------------" << endl;
		}
	} // else
}

/*
Everything here was written on web with no compiler, just trying to work ahead while I can.

// need to write a function to display a short list of all items, almost horizontal kinda list yknow

// 8. Update Device Information

Smarthome &SmartHome::editDevice(const int *Device, const int *Choice, const string *Name, const string *Room, const double *Power, const bool *Active) {
	if (SmartDevice::CREATED == 0) {
		cout << "\n\033[91mCritical Error! ID = ER0013\033[m" << endl;
		return *this;	
	}
	
	int index = *Device - 1; // doing minus one because the user inputs 1-8 and the index is 0-7
	switch (*Choice) {
			case 1: //edit the whole device
				devices[index].setDeviceName(Name); 
				devices[index].setRoom(Room);
				devices[index].setPowerUsage(Power);
				devices[index].flipActive(); dont know the extra wording on this
				break;
			case 2: // edit name
				devices[index].setDeviceName(Name);
				break;
			case 3: // edit room
				devices[index].setRoom(Room);
				break;
			case 4: // edit power usage
				devices[index].setPowerUsage(Power);
				break;
			case 5; // edit or flip active
				devices[index].flipActive();
				break;
			default;
				cout << "\n\033[91mCritical Error! ID = ER0014\033[m" << endl;
				return *this;	
			}
	return *this;
}

SmartHome &SmartHome::switchActive(const int *Device) {
	if (SmartDevice::CREATED == 0) {
		cout << "\n\033[91mCritical Error! ID = ER0015\033[m" << endl;
		return *this;	
	}
	else if (*Device > SmartDevice::CREATED) { // error if the inputed device number is larger than the amount created
		cout << "\n\033[91mCritical Error! ID = ER0016\033[m" << endl;
		return *this;	
	}
	
	device[*Device - 1].flipActive()

	return *this;
}

void SmartHome::displayHome() const {
	cout << "\n-----------------------------------------" << endl;
	cout << "Owner Name: " << owner.getName() << endl;
	cout << "Address:    " << getAddress() << endl;
	cout << "-----------------------------------------" << endl;
}

void SmartHome::displayNewTech() const {
	cout << "\n----------------------------------------------" << endl;
	cout << "Future Technology and its incorpoeration
	cout << "----------------------------------------------" << endl;
	cout << " -- Artificial Intellegance" << endl;
	cout << "AI can bring security functionallity and \n
										optimization to the HomeGuard program. AI can \n
										learn habits devices to scheudle operations,\n
										activation and deactivation. AI can also find\n
										activity that devaits from the standard and \n
										send out alerts to the user. << endl;
	cout << "----------------------------------------------" << endl;
	cout << " -- Blockchain" << endl;
	cout << "AI can bring security functionallity and \n // needs work
										optimization to the HomeGuard program. AI can \n
										learn habits devices to scheudle operations,\n
										activation and deactivation. AI can also find\n
										activity that devaits from the standard and \n
										send out alerts to the user. << endl;
	cout << "----------------------------------------------" << endl;
	cout << " -- Quantum Computing" << endl;
	cout << "AI can bring security functionallity and \n // needs work
										optimization to the HomeGuard program. AI can \n
										learn habits devices to scheudle operations,\n
										activation and deactivation. AI can also find\n
										activity that devaits from the standard and \n
										send out alerts to the user. << endl;
	cout << "----------------------------------------------" << endl;
}

*/

///////////////////////////////////////////////////////////////////////////////////////////////
// Miscellaneous

void SmartHome::displaySingularDevice(int index) const {
	cout << "---------------------------------------" << endl;
	cout << "Device ID:   \033[94m" << right << setw(3) << setfill('0') << devices[index].getDeviceID() << "\033[m" << endl;
	cout << "Device Name: " << devices[index].getDeviceName() << endl;
	cout << "Room Name:   " << devices[index].getRoom() << endl;
	cout << "Status:      " << devices[index].displayActive() << endl;
	cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[index].getPowerUsageRegardless() << " Watts" << endl;
	cout << "---------------------------------------" << endl;
}

///////////////////////////////////////////////////////////////////////////////////////////////
// Debug 

void SmartHome::displayAllInfo() const {
	cout << "---------------------------------------" << endl;
	cout << "Owner Name:  " << owner.getName() << endl;
	cout << "Address:     " << getAddress() << endl << endl;
	cout << "---------------------------------------" << endl;
	for (int i = 0; i < SmartDevice::DEVICEMAX; i++) {
		cout << "Device ID:   \033[94m" << right << setw(3) << setfill('0') << devices[i].getDeviceID() << "\033[m" << endl;
		cout << "Device Name: " << devices[i].getDeviceName() << endl;
		cout << "Room Name:   " << devices[i].getRoom() << endl;
		cout << "Status:      " << devices[i].displayActive() << endl;
		cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << devices[i].getPowerUsageRegardless() << " Watts" << endl;
		cout << "---------------------------------------" << endl;
	}
}
