#include <iostream>
#include <cmath>




int main(){
    
    double x, n, i, total=0;
    std::cin >> x >> n;
    
    for(i=1; i<=n; i++){
        total=total+pow(x,i);

    }
    std::cout << "the sum of " << x << " to the power of " << n << " is " << total << std::endl;


}