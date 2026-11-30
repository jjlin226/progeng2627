#include <iostream>
#include <vector>

// maybe not the most efficient way:
double sum_vector(std::vector<double> vin){

    double sum = 0;

    for(int i = 0; i < vin.size(); i++){
        sum = sum + vin[i];
    }

    return sum;

}

int main(){
    std::vector<double> v;
    int n, i, x;

    std::cout << "how many numbers would you like to store" <<std::endl;
    std::cin >> n;

    for (i=0; i<n; i++){
        std::cout << "enter a number" << std::endl;
        std::cin >> x;
        v.push_back(x);

    }


    std::cout << "the sum is: " << sum_vector(v) << std::endl;

}