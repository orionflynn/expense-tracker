#include <iostream>
#include <string>
#include <iomanip>

int main() {
    double wallet = 0.0;
    double total_income = 0.0, total_expense = 0.0, total_interest = 0.0;
    std::string category;
    double value;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Enter transactions (category value). Type 'quit' to finish.\n";

    while (true) {
        std::cin >> category;

        if (category == "quit") {
            break;
        }

        if (category == "income" || category == "expense" || category == "interest") {
            std::cin >> value;
	        if (std::cin.fail()){
	    	    std::cout << "Input is not number" << std::endl;
		        std::cin.clear();
		        std::cin.ignore(256, '\n');
		        continue;
	    }

            if (category == "income") {
                total_income += value;
                wallet += value;
            } else if (category == "expense") {
		        if (value > wallet) {
		            std::cout << "Insufficient fund in wallet." << std::endl;
		            continue;
		        }
                wallet -= value;
	            total_expense += value;
            } else if (category == "interest") {
                total_interest += wallet * (value / 100);
                wallet += wallet * (value / 100);
            }
	}
	else if (category == "report") {
	    std::cout << "\n----- Summary -----\n";
    	std::cout << "Current wallet: $" << wallet << "\n";
    	std::cout << "Total income: $" << total_income << "\n";
    	std::cout << "Total expense: $" << total_expense << "\n";
    	std::cout << "Total interest earned: $" << total_interest << "\n\n";
	} else {
        std::cout << "Unknown category! Use income, expense, interest, or report. To quit, type \"quit\"\n";
        std::cin.ignore(256, '\n'); // skip the rest of the line
        }
    }

    std::cout << "\n----- Summary -----\n";
    std::cout << "Final wallet: $" << wallet << "\n";
    std::cout << "Total income: $" << total_income << "\n";
    std::cout << "Total expense: $" << total_expense << "\n";
    std::cout << "Total interest earned: $" << total_interest << "\n";

    return 0;
}