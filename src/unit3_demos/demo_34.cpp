#include <iostream>

class IceTray{
//member variable initialization
public:
    std::string crab_shape = "frozen";
};

int main(){

//default constructor call
IceTray orange_juice;
std::cout << orange_juice.crab_shape << std::endl;

return 0;

}