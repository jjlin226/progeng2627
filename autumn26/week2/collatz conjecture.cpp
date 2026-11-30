#include <iostream>

int main(){
    int n, i=0;
    std::cin >> n;

    while (n!=1){
        if ((n%2)==0){
            n=n/2;
            std::cout << n;
        }
        else{
            n=(n*3)+1;
            std::cout << n;
        }
        i++;

    }
    std::cout << "it was reached in " << i << "steps" <<std::endl;

} 