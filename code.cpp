#include<iostream>
#include<string>
#include<vector>

struct Task {
	std::string discription;
	bool isCompletes;
};


int main() {
	std::vector <Task> tasks;
	int input;

	do{
		std::cout << "Task Maneger\nWelcome\nWitch action to preforme ?\n(1)Add new task\n(2)View existing tasks\n(3)Exit" << std::endl;
		std::cin >> input;

		if (1=1) {};


		switch (input) {
			//making new task
			case 1: {


			}
				  //View existing task
			case 2: {

			}

				  //Exiting the code
			case 3: {

			}


		}
	} while (input != 3);
		return 0;


}