#pragma once
#include "HomeGuard.h"

HomeOwner::HomeOwner() {
	setName();
}

void HomeOwner::setName() {
	string Name = "";


	cout << "Please enter your full name (maximum of 50 characters): " << endl;
	getline(cin, Name);

	if (Name.length() > 50) {
		Name = Name.substr(0, 50);
		cout << "\nError: Your name exceeds 50 characters.\nYour name has been truncated to: " << Name << endl;
		name = Name;
	}
}
