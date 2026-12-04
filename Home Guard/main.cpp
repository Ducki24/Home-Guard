#include "HomeGuard.h"

int main() {
	srand(time(nullptr)); // setting a random number to the seed for the Power Usage

	/*
	//HomeOwner owner;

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


	// very wired and scractchy IO, just testing to see if what I have implemented works
	SmartHome home;

	string userStr1 = "", userStr2 = "";
	char userChar = ' ';
	bool userBool = false;
	int userInt = -1;

	cout << "Enter your name: ";
	getline(cin, userStr1);
	cout << "Enter your address: ";
	getline(cin, userStr2);

	home.setOwnerInfo(&userStr1, &userStr2);

	cout << "\nEnter your device name: ";
	getline(cin, userStr1);
	cout << "Enter the room for the device: ";
	getline(cin, userStr2);
	cout << "Would you like to make the device active now? y/n: ";
	cin >> userChar;
	cin.ignore();
	if (userChar == 'y') {
		userBool = true;
	}

	home.addSmartDevice(&userStr1, &userStr2, &userBool);
	userBool = false; // reset the switch for the future

	cout << "\nEnter your device name: ";
	getline(cin, userStr1);
	cout << "Enter the room for the device: ";
	getline(cin, userStr2);
	cout << "Would you like to make the device active now? y/n: ";
	cin >> userChar;
	cin.ignore();
	if (userChar == 'y') {
		userBool = true;
	}
	home.addSmartDevice(&userStr1, &userStr2, &userBool);

	//3
	home.addSmartDevice(&userStr1, &userStr2, &userBool);
	//4
	home.addSmartDevice(&userStr1, &userStr2, &userBool);
	//5
	home.addSmartDevice(&userStr1, &userStr2, &userBool);
	//6
	home.addSmartDevice(&userStr1, &userStr2, &userBool);
	//7
	home.addSmartDevice(&userStr1, &userStr2, &userBool);
	//8
	home.addSmartDevice(&userStr1, &userStr2, &userBool);
	//9!!!
	userStr1 = "no good";
	home.addSmartDevice(&userStr1, &userStr2, &userBool);

	home.displayDevices();

	/*
	cout << "\nSearch by room (1) / device name (2): ";
	cin >> userInt;
	cin.ignore(); // need cin.ignore() to remove the enter so it does not carry over when using getline
	cout << "Room/Device Name: ";
	getline(cin, userStr1);
	home.searchDevices(&userInt, &userStr1);
	*/

	home.displayHighPower();
	home.displayLowPower();
	home.displayAvgPower();

	//cout << "\n\n" << endl;
	//home.displayAllInfo();

	

	return 1;
}