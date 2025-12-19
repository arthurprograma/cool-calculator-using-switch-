#include <iostream>
// small code i made to practice switch

int main() {

    char op;
    double num1;
    double num2;
    double result;
int exit;
std::cout << "enter your math operator (+, -, /, *)\n";

std::cout << "enter the math operator you want to use\n";
std::cin >> op;

std::cout << "enter the number 1\n";
std::cin >> num1;

std::cout << "enter the number 2\n";
std::cin >> num2;




switch(op){
case '+':
result = num1 + num2;
std::cout << "the result is "  << result;
std::cout << '\n';

std::cout << "enter anything to exit\n";
std::cin >> exit;
break;

switch(op)
case '-':
result = num1 - num2;
std::cout << "the result is "  << result;
std::cout << '\n';

std::cout << "enter anything to exit\n";
std::cin >> exit;
break;

switch(op)
case '*':
result = num1 * num2;
std::cout << "the result is "  << result;
std::cout << '\n';

std::cout << "enter anything to exit\n";
std::cin >> exit;
break;

switch(op){
case '/':
result = num1 / num2;
std::cout << "the result is "  << result;
std::cout << '\n';

std::cout << "enter anything to exit\n";
std::cin >> exit;
break;

default:
std::cout << "invalid math operator!\n";
}
std::cout << "enter anything to exit.\n";
std::cin >> exit;
// made by arthur btw
}
}