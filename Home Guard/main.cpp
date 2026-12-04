#include "HomeGuard.h"

int main() {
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
	
	Device1.setDeviceName(name).setDeviceID().setRoom(room); // Showing the use of cascading. Makes code more readable. 

	cout << "\nCongrats, you have registered a device!" << endl;
	cout << "Device ID:   " << setw(3) << setfill('0') << Device1.getDeviceID() << endl;
	cout << "Device Name: " << Device1.getDeviceName() << endl;
	cout << "Room Name:   " << Device1.getRoom() << endl;


	return 1;
}