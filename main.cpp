#include <iostream>

int main()
{
    // Infinite loop to keep the calculator running until the user decides to exit
    while (true)
    {
        std::cout << "Do you want to use calculator(y/n): ";
        std::string answer{};
        std::cin >> answer;

        // Check if the user wants to continue working
        if (answer == "y")
        {
            // Read the first integer
            std::cout << "Enter an integer: ";
            int input1{};
            std::cin >> input1;

            // Read the second integer
            std::cout << "Enter another integer: ";
            int input2{};
            std::cin >> input2;

            // Read the mathematical operator
            std::cout << "Select operator(+,-,*,/): ";
            char operation{};
            std::cin >> operation;

            // Execute action based on the selected operator
            switch(operation)
            {
                case '+':
                    std::cout << input1 << " + " << input2 << " = " << input1 + input2 << '\n';
                    break;
                case '-':
                    std::cout << input1 << " - " << input2 << " = " << input1 - input2 << '\n';
                    break;
                case '*':
                    std::cout << input1 << " * " << input2 << " = " << input1 * input2 << '\n';
                    break;
                case '/':
                    // Check the divisor: division by 0 is not allowed!
                    if (input2 != 0)
                    {
                        // static_cast<double> converts input1 to float number for accurate division
                        std::cout << input1 << " / " << input2 << " = " << static_cast<double>(input1) / input2 << '\n';
                        break;
                    }
                    else
                    {
                        std::cout << "Error:zero is not allowed" << '\n';
                        break;
                    }
                // Handle invalid or unsupported operators (e.g., '%' or 'a')
                default:
                std::cout << "Error:invalid operator" << '\n';
                break;
            }
        }

        // If user enters anything other than "y" (e.g., "n") — turn off the calculator
        else
        {
            std::cout << "Thaks for using calculator,\nCalculator is off.\n";
            break; // Exit the while loop
        }
    }
    return 0;
}