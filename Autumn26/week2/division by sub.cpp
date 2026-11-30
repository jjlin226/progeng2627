#include <iostream>

int main(){
    int a, b, i=0;
    std::cin >> a >> b;


    while(a>=b){
        a=a-b;
        i=i+1;
    }
    std::cout << "the quotient is" << i << std::endl;
    std::cout << "the remainder is" << a << std::endl;
}