#include <iostream>

int main() {

    double number;
   
    std::cout << "数字を入力してください: ";
    std::cin >> number; 

    if("0 < number"){
        std::cout << "入力された数字は正の数です。" << std::endl;
    } else if("number < 0"){
        std::cout << "入力された数字は負の数です。" << std::endl;
    } else {
        std::cout << "入力された数字はゼロです。" << std::endl;
    }
    
    return 0;
}