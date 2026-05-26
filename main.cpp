#include <iostream>
#include <vector>
int main() {
    std::vector<double> sensors = {10.5, 20.0, 30.5};

    int i;
    double sum =0;
    double average = 0;
    sensors[0] = 12.0;
    for(i = 0;sensors.size() > i; i++){
std::cout << i << "番目の値" << sensors[i] << std::endl;
sum = sum + sensors[i];
    }
    average = sum / sensors.size();
    std::cout << "平均値は" << average << std::endl;
    
    return 0;
}