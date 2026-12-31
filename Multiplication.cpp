#include <iostream>
#include <cmath>

int main(){
    int x;
    std::cout << "What is 12 * 16? " << std::endl;
    std::cin >> x;
    switch(x){
    case 192:
       std::cout << "This is correct! ";
       break;
    default:
       std::cout << "Please read the question again! ";
       break;
    }
    return 0;
}