#include <iostream>

int main(){
    int n, i, total=1;
    std::cin >> n;

    for(i=0; i<n; i++){
        total=total*i;
    }
    std::cout << n << "! = " << total << std::endl;
}