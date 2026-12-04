#include "HomeGuard.h"

int main() {

	/*
	//HomeOwner owner;

	srand(time(nullptr)); // setting a random number to the seed for the Power Usage
	string name, room;

	SmartDevice Device1;

	cout << "Enter the name for your device (maximum " << SmartDevice::STRINGMAX << " characters)." << endl;
	cout << "Device name: ";
	getline(cin, name);
	
	while (name.length() > SmartDevice::STRINGMAX) {
		cout << "\nError! The inputted name for your device exceeds the maximum charaters (" << SmartDevice::STRINGMAX << ") by " << name.length() - SmartDevice::STRINGMAX << " character(s)." << endl;
		cout << "Please try again (maximum " << SmartDevice::STRINGMAX << " characters)." << endl;
		cout << "Device name: ";
		getline(cin, name);
	}

	cout << "\nEnter the room name for your device (maximum " << SmartDevice::STRINGMAX << " characters)." << endl;
	cout << "Room name: ";
	getline(cin, room);

	while (room.length() > SmartDevice::STRINGMAX) {
		cout << "\nError! The inputted room name for your device exceeds the maximum charaters (" << SmartDevice::STRINGMAX << ") by " << room.length() - SmartDevice::STRINGMAX << " character(s)." << endl;
		cout << "Please try again (maximum " << SmartDevice::STRINGMAX << " characters)." << endl;
		cout << "Room name: ";
		getline(cin, room);
	}
	
	// Showing the use of cascading. Makes code more readable. 
	// &value. & takes the address. We need it since we are sending in a pointer and dereferencing it in the function
	Device1.setDeviceName(&name).setDeviceID().setRoom(&room).setPowerUsage(); 

	cout << "\nCongrats, you have registered a device!" << endl;
	cout << "---------------------------------------" << endl;
	cout << "Device ID:   " << right << setw(3) << setfill('0') << Device1.getDeviceID() << endl;
	cout << "Device Name: " << Device1.getDeviceName() << endl;
	cout << "Room Name:   " << Device1.getRoom() << endl;
	cout << "Status:      " << Device1.displayActive() << endl;
	cout << "Power Usage: " << setfill(' ') << fixed << setprecision(1) << left << setw(5) << Device1.getPowerUsage() << " Watts" << endl;

	////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	cout << "\n\n -- Now attempting to use Has-A composition... -- " << endl;

	HomeOwner owner;

	owner.initializeInfo(&name, &room);
	owner.displayAllInfo();

	*/

	SmartHome home;

	home.displayAllInfo();

	return 1;
}