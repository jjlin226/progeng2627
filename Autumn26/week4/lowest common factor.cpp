#include <iostream>

int smallest_factor(int n){


    for(int cf = 2; cf < n; cf++){

        if( (n % cf) == 0){ // n can be divided by cf...

            return cf;
            //...it means we have found a factor!
        }
    }
    return 0;

}

int main(){
    int n;
    std::cout << "enter a number to find the lowest common factor" <<std::endl;
    std::cin >> n;

    if (smallest_factor(n)==0){
        std::cout << "this number is a prime" << std::endl;

    }
    else{
        std::cout << "the lowest common factor is " << smallest_factor(n) << std::endl;
    }

}