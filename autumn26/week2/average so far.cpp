#include <iostream>

int main(){
    int n, total;
    double average, inputs=1;

    std::cout << "enter a number";
    std::cin >> n;

    while(n != 0){
        total=total+n;
        average=total/inputs;
        std::cout<< "the average so far is:" << average << std::endl;
    }
}