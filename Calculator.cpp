#include <iostream>
#include <cmath>
 
char op;
 double num1;
 double num2;
 double x;
 std::string b;



 int main (){
    std::cout << "************** CALCULATOR **************"<< std::endl;

    std::cout << "s = Square Root, p = Power" << std::endl;
    std::cout << "Choose an operator (+, -, /, *, s, p): ";
    std::cin >> op;


if(op == '+'){
    std::cout << "Choose number 1: ";
    std::cin >> num1;
    std::cout << "Choose number 2: ";
    std::cin >> num2;  
    std::cout << num1 << " + "<< num2 << " = "<< num1 + num2 << std::endl;
    std::cout << "Rate us 1/10: ";
    std::cin >> x;
    if (x >= 11){
        std::cout << "You are overrating us!";
    }
    else if(x == 10){
        std::cout << "Thanks for your opinion!";
    }
    else if(x >= 8){
        std::cout << "You are welcome again!";
    }
    else if(x >= 6){
        std::cout << "Thanks for using us!";
    }
    else if (x >= 4){
        std::cout << "Please report if something went wrong!";
    }
    else if (x <=3){
        std::cout << "Why didn't you like it!? ";
        std::cin >> b;
        std::cout << "We will do our best to improve it!";
    }       
}
else if(op == '-'){
    std::cout << "Choose number 1: ";
    std::cin >> num1;
    std::cout << "Choose number 2: ";
    std::cin >> num2;
    std::cout << num1 << " - " << num2 << " = " << num1 - num2 << std::endl;
    std::cout << "Rate us 1/10: ";
    std::cin >> x;
    if (x >= 11){
        std::cout << "You are overrating us!";
    }
    else if(x == 10){
        std::cout << "Thanks for your opinion!";
    }
    else if(x >= 8){
        std::cout << "You are welcome again!";
    }
    else if(x >= 6){
        std::cout << "Thanks for using us!";
    }
    else if (x >= 4){
        std::cout << "Please report if something went wrong!";
    }
    else if (x <=3){
        std::cout << "Why didn't you like it!? ";
        std::cin >> b;
        std::cout << "We will do our best to improve it!";
    }
}
else if(op == '*'){
    std::cout << "Choose number 1: ";
    std::cin >> num1;
    std::cout << "Choose number 2: ";
    std::cin >> num2;
    std::cout << num1 << " * "<< num2 << " = " << num1 * num2 << std::endl;
    std::cout << "Rate us 1/10: ";
    std::cin >> x;
    if (x >= 11){
        std::cout << "You are overrating us!";
    }
    else if(x == 10){
        std::cout << "Thanks for your opinion!";
    }
    else if(x >= 8){
        std::cout << "You are welcome again!";
    }
    else if(x >= 6){
        std::cout << "Thanks for using us!";
    }
    else if (x >= 4){
        std::cout << "Please report if something went wrong!";
    }
    else if (x <=3){
        std::cout << "Why didn't you like it!? ";
        std::cin >> b;
        std::cout << "We will do our best to improve it!";
    }
}
else if(op == '/'){
    std::cout << "Choose number 1: ";
    std::cin >> num1;
    std::cout << "Choose number 2: ";
    std::cin >> num2;
    std::cout << num1 << " / " << num2 << " = " << num1 / num2 << std::endl;
    std::cout << "Rate us 1/10: ";
    std::cin >> x;
    if (x >= 11){
        std::cout << "You are overrating us!";
    }
    else if(x == 10){
        std::cout << "Thanks for your opinion!";
    }
    else if(x >= 8){
        std::cout << "You are welcome again!";
    }
    else if(x >= 6){
        std::cout << "Thanks for using us!";
    }
    else if (x >= 4){
        std::cout << "Please report if something went wrong!";
    }
    else if (x <=3){
        std::cout << "Why didn't you like it!? ";
        std::cin >> b;
        std::cout << "We will do our best to improve it!";
    }
}
else if(op == 's'){
    std::cout << "Choose a number: ";
    std::cin >> num1;
    std::cout << "The square root of " << num1 << " is " << sqrt(num1) << "!" << std::endl;
    std::cout << "Rate us 1/10: ";
    std::cin >> x;
    if (x >= 11){
        std::cout << "You are overrating us!";
    }
    else if(x == 10){
        std::cout << "Thanks for your opinion!";
    }
    else if(x >= 8){
        std::cout << "You are welcome again!";
    }
    else if(x >= 6){
        std::cout << "Thanks for using us!";
    }
    else if (x >= 4){
        std::cout << "Please report if something went wrong!";
    }
    else if (x <=3){
        std::cout << "Why didn't you like it!? ";
        std::cin >> b;
        std::cout << "We will do our best to improve it!";
    }
}
else if(op == 'p'){
    std::cout << "Choose number 1: ";
    std::cin >> num1;
    std::cout << "Choose number 2: ";
    std::cin >> num2;
    std::cout << num1 << " to the power " << num2 << " is "<< pow(num1, num2) << "!" << std::endl;
    std::cout << "Rate us 1/10: ";
    std::cin >> x;
    if (x >= 11){
        std::cout << "You are overrating us!";
    }
    else if(x == 10){
        std::cout << "Thanks for your opinion!";
    }
    else if(x >= 8){
        std::cout << "You are welcome again!";
    }
    else if(x >= 6){
        std::cout << "Thanks for using us!";
    }
    else if (x >= 4){
        std::cout << "Please report if something went wrong!";
    }
    else if (x <=3){
        std::cout << "Why didn't you like it!? ";
        std::cin >> b;
        std::cout << "We will do our best to improve it!";
    }
}
else{
    std::cout << "Please follow the instructions!";
}

    std::cout << std::endl << "****************************************";
 }
