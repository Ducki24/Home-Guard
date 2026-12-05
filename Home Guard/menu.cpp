#pragma once
#include "HomeGuard.h"

bool validateChoice(const int* input) {
	if (*input < 0 || *input > 11) {
		cout << "Invalid Choice! Please try again." << endl;
		return false;
	}
	if ((SmartDevice::CREATED == 0) && (2 < *input) && (*input < 10)) {
		cout << "Invalide Choice! Please create a device first (Option 2)." << endl;
		return false;
	}
	return true;
}

bool validateDeviceID(const int* input) {
	if (SmartDevice::CREATED == 0) { // error if the device number is larger than the amount created
		cout << "\n\033[91mCritical Error! ID = ER0017\033[m" << endl;
		return false;
	}
	else if (*input > SmartDevice::CREATED) { // error if the inputed device number is larger than the amount created
		cout << "Error! No device found." << endl;
		return false;
	}
	else {
		return true;
	}
}

bool validateOwnerString(const string* input) {
	if (input->length() > HomeOwner::NAMEMAX) { 
		return false;
	}
	
	return true;
}

bool validateDeviceString(const string* input) {
	if (input->length() > SmartDevice::STRINGMAX) { 
		return false;
	}

	return true;
}

bool validateChar(const char* input) {
	if (*input != 'y' && *input != 'Y' && *input != 'n' && *input != 'N') {
		return false;
	}

	return true;
}

bool charToBool(const char* input) {
	if (*input != 'y' && *input != 'Y') {
		return true;
	}
	return false;
}

void displayMenu() {
	cout << "\n----------------------------------------------" << endl;
	cout << "	     Home Guard App Menu" << endl;
	cout << "----------------------------------------------" << endl;
	cout << "\n1. Enter Home Owner Info" << endl;
	cout << "2.  Add Smart Device" << endl;
	if (SmartDevice::CREATED != 0) { // only show these options when avaialble
		cout << "3.  Display All Devices" << endl;
		cout << "4.  Search for a Device" << endl;
		cout << "5.  Display Highest Power Usage" << endl;
		cout << "6.  Display Lowest Power Usage" << endl;
		cout << "7.  Display Average Power Usage" << endl;
		cout << "8.  Update Device Information" << endl;
		cout << "9.  Active / Deactivate Device" << endl;
	}
	cout << "10. Display Smart Home Summary" << endl;
	cout << "11. Emerging Technology Information" << endl;
	cout << "\n0.  Exit App" << endl;
}