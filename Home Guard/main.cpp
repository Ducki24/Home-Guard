#include "HomeGuard.h"

int main() {
	//HomeOwner owner;

	string userInputStr;

	SmartDevice Device1;

	cout << "Enter the name for your device (maximum " << SmartDevice::STRINGMAX << " characters)." << endl;
	cout << "Device name: ";
	getline(cin, userInputStr);
	
	while (userInputStr.length() > SmartDevice::STRINGMAX) {
		cout << "\nError! The inputted name for your device exceeds the maximum charaters (" << SmartDevice::STRINGMAX << ") by " << userInputStr.length() - SmartDevice::STRINGMAX << " character(s)." << endl;
		cout << "Please try again (maximum " << SmartDevice::STRINGMAX << " characters)." << endl;
		cout << "Device name: ";
		getline(cin, userInputStr);
	}

	

	Device1.setDeviceName(userInputStr).setDeviceID(); // setgs the devices name and checks length again

	cout << "\nCongrats, you have named your device!" << endl;
	cout << "Device Name: " << Device1.getDeviceName() << endl;
	cout << "Device ID:   " << setw(3) << setfill('0') << Device1.getDeviceID() << endl;


	return 1;
}