#include <iostream>

int main(){
    int n, total;

    std::cout << "enter a number";
    std::cin >> n;

    while(n != 0){
        total=total+n;
        std::cout<< "the sum so far is:" << total << std::endl;
    }
}