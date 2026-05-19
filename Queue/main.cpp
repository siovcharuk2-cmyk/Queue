#include <iostream>
#include "Queue.h"

int main()
{
	Queue<int> q1;

	while (true)
	{
		short user_choice;

		std::cout <<
			"======== MENU ========\n" <<
			"1. Push\n" <<
			"2. Pop\n" <<
			"3. Show\n" <<
			"4. Empty\n" <<
			"5. Full\n" <<
			"0. Exit\n" <<
			"> ";
		std::cin >> user_choice;

		switch (user_choice)
		{
		case 1:
			int value;
			std::cout << "Enter value: ";
			std::cin >> value;
			q1.push(value);
			break;

		case 2:
			q1.pop();
			std::cout << "Element deleted\n";
			break;

		case 3:
			q1.show();
			break;

		case 4:
			if (q1.empty()) std::cout << "Queue is empty\n";
			else std::cout << "Queue is not empty\n";
			break;

		case 5:
			if (q1.full()) std::cout << "Queue is full\n";
			else std::cout << "Queue is not full\n";
			break;

		case 0:
			return 0;

		default:
			std::cout << "Unknown option!\n";
			break;
		}
	}
}