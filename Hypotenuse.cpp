#include <iostream>
#include <cmath>

double a;
double b;
double c;

int main(){
    std::cout << "Enter side A: " << std::endl;
    std::cin >> a;
    std::cout << "Enter side B: " << std::endl;
    std::cin >> b;
    c = sqrt(pow(a, 2) + pow(b, 2));
    std::cout << "Here is the Hypothenous: "<< std::endl;
    std::cout << c << std::endl;
    
    return 0;
}

