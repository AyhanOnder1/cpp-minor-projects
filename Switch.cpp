#include <iostream>
#include <cmath>

using i = int;

int main(){
    
    int x;
    std::cout << "What is your age? ";
    std::cin >> x;
    
    if(x < 1){
        std::cout << "You haven't been born yet to be at school!";
    }
    else if(x < 6){
        std::cout << "You are too young to be at school! ";
    }
    else if(x > 17){
        std::cout << "You have already finished your school!";
    }

    switch(x){
        case 6:
           std::cout << "You are going into 1st grade!";
           break;
        case 7:
           std::cout << "You are going into 2nd grade!";
           break;
        case 8:
           std::cout << "You are going into 3rd grade!";
           break;
        case 9:
           std::cout << "You are going into 4th grade!";
           break;
        case 10:
           std::cout << "You are going into 5th grade!";
           break;
        case 11:
           std::cout << "You are going into 6th grade!";
           break;
        case 12:
           std::cout << "You are going into 7th grade!";
           break;
        case 13:
           std::cout << "You are going into 8th grade!";
           break;
        case 14:
           std::cout << "You are going into 9th grade!";
           break;
        case 15:
           std::cout << "You are going into 10th grade!";
           break;
        case 16:
           std::cout << "You are going into 11th grade!";
           break;
        case 17:
           std::cout << "You are going into 12th grade!";
           break;
    }
    return 0;
}
 
