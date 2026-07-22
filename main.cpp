#include <iostream>

int main() {

	char op;

	double leftoperand;
	double rightoperand;
	double result = 0;


	std::cout << "FIRST NUMBER" << "\n";
	std::cin >> leftoperand;

	if (std::cin.fail()) {
		std::cout << "invalid number";
		return 0;
	}

	std::cout << "ENTER OPERATOR " << leftoperand << "..."<< "\n";
	std::cin >> op;

	switch (op) {
	
	case '%':

		std::cout << "invalid operator";

		return 0;
	
	}


	std::cout << "ENTER SECOND NUMBER " << leftoperand<< op << " ... " << "\n";
	std::cin >> rightoperand;

	if (std::cin.fail()) {
		std::cout << "invalid number";
		return 0;
	}

	switch (op) {


	case '+':
		result = leftoperand + rightoperand;
		break;

	case '-':
		result = leftoperand - rightoperand;
		break;

	case '*':
	case 'x':
	case 'X':
		result = leftoperand * rightoperand;
		break;

	




	case '/':
		if (rightoperand == 0) {
			std::cout << "0 Cant Divide By 0";
			return 0;
		}
		result = leftoperand / rightoperand;
		break;
	}

	std::cout << "Result : " << leftoperand << op << rightoperand << "=" << result;

	return 0;
}