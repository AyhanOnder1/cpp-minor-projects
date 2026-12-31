#include <iostream>
#include <cmath>

namespace a{
    int x;
}
namespace b{
    std::string x;
}
namespace c{
    std::string x;
}
namespace d{
    std::string x;
}
int main(){
    std::string x;
    std::cout << "What is your name? " << std::endl;
    std::cin >> x;
    std::cout << "Hello " << x << "!" << std::endl;
    std::cout << "What is your age? " << std::endl;
    std::cin >> a::x;
    std::cout << "You are " << a::x << " years old!" << std::endl;
    std::cout << "What is your favourite hobby? " << std::endl;
    std::cin >> b::x;
    std::cout << "That's nice! " << std::endl;
    std::cout << "Do you like sports? [Yes/No] " << std::endl;
    std::cin >> c::x;
    if(c::x == "Yes"){
        std::cout << "Really!? I also like it! " << std::endl;
    }
    else if(c::x == "No"){
        std::cout << "But you should try it, it's not bad! " << std::endl;
    }
    else{
        std::cout << "Please follow the instructions! " << std::endl;
    }
    std::cout << "Do you play video games? [Yes/No]" << std::endl;
    std::cin >> d::x;
    
    if(d::x == "Yes"){
        std::cout << "That's good! I also play it! " << std::endl;
    }
    else if(d::x == "No"){
        std::cout << "I recommend you playing them! " << std::endl;
    }
    else{
        std::cout << "Please follow the instructions! " << std::endl;
    }
}
