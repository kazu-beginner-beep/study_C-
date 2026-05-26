#include <iostream>


void powerUP(double& target){
    target *= 2;
}
int main() {
    double temp = 10;
    powerUP(temp);


    /*
「C言語の場合」
powerUP(&temp); アドレスを渡す必要あり
    */
    std::cout << "Temp: " << temp << std::endl;
    
    return 0;
}