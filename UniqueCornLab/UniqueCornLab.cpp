// UniqueCornLab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <vector>
#include <iostream>
using namespace std;

class unicorn {

private:

    string name;
	static vector<string> list;//Static member variable to keep track of all unicorn names


public:

	unicorn(string x) {//constructor

        string newUni = x;

		while (true) {//Loop until a unique name is entered
			
            bool copy = false;//Track if the name already exists in the list
            
            
			for (const string& existingName : list) { //Check if the new unicorn name already exists in the list
				if (existingName == newUni) {//If a match is found set the to true and break out of the loop
                    copy = true;
                    break;
                }
            }
			if (copy) { //If the name already exists, prompt the user to enter a different name
                cout << "Unicorn with the name '" << newUni << "' already exists. Please choose a different name: ";
                cin >> newUni;
            }
			else {//If the name is unique, assign it to the unicorn and add it to the list
				name = newUni;
                list.push_back(name);
                break;
            }
        }	
    }
    
    void display() {
        cout << "Unicorn Name: " << name << endl;
	}   

    ~unicorn() {//destructor
      
        for (int i = 0; i < list.size(); i++) {//Remove the unicorn's name from the list when it is destroyed
			if (list[i] == name) {//Find the index of the unicorn's name in the list
				list.erase(list.begin() + i);//Remove the name from the list
				break;//Exit the loop after removing the name
			}
        

        }
        
        cout << "Unicorn " << name << " has died of natural causes (destroyed)." << endl;
	}



};



 vector<string> unicorn::list; // Initialize the static member variable



int main()
{
	vector<unicorn> unicorns; // Vector to store unicorn objects

	string name;
    int input;
    while (true) {
        
        cout << "Welcome to Unicorn Maker\n If you want to add a Unicorn enter 1 \n If you want to exit enter 2" << endl;
        cin >> input;

        if (input == 1) {
            cout << "Enter the name of the unicorn: ";
            cin >> name;

			unicorns.emplace_back(name);//Create a new unicorn object and add it to the vector
			unicorns.back().display();//Display the name of the newly created unicorn
     
        }
        else if (input == 2) {
            break; // Exit the loop and end the program
        }
        else {
            cout << "Invalid input. Please enter 1 to add a unicorn or 2 to exit." << endl;
        }
    }
}

