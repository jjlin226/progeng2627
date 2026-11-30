#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){

    for (int i=0; i<vin1.size(); i++){
        vout.push_back(vin1[i]);
    }
    for (int i=0; i<vin2.size(); i++){
        vout.push_back(vin2[i]);
    }
}

int main(){
    std::vector<int> vin1, vin2, vout;
    int n, i, x;

    std::cout << "how many numbers would you like to store" <<std::endl;
    std::cin >> n;

    for (i=0; i<n; i++){
        std::cout << "enter a number" << std::endl;
        std::cin >> x;
        vin1.push_back(x);

    }

    std::cout << "how many numbers would you like to store" <<std::endl;
    std::cin >> n;

    for (i=0; i<n; i++){
        std::cout << "enter a number" << std::endl;
        std::cin >> x;
        vin2.push_back(x);

    }
    append_vectors(vin1, vin2, vout);

    std::cout << "the 2 vectors appended is " << std::endl;
    for (i=0; i<vout.size(); i++){
        std::cout << vout[i] << " ";
    }
}