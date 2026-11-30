#include <iostream>

int main(){
    int x, n, total = 1;
    std::cin >> x >> n;

    for(int i = 0; i < n; i++){
        total = total * x;
    }

    std::cout << x << " to the power of " << n << " is " << total << std::endl;
    return 0;
}