#include <iostream>

int main(){
    int n, c, c2;
    std::cin >> n;

    for (c=1; c<(n+1); c++){
        for (c2=1; c2<(n+1); c2++){
            std::cout << (c*c2) << "\t";
        }
        std::cout << std::endl;

    }


}