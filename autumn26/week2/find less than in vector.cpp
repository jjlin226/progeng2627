#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    for (int i=0; i<vin.size; i++){
        if (vin[i]<t){
            vout.push_back(vin[i])
        }
    }
}

int main(){
    std::vector<double> v, vout;
    int n, i, x;
    double t;

    std::cout << "how many numbers would you like to store" <<std::endl;
    std::cin >> n;

    for (i=0; i<n; i++){
        std::cout << "enter a number" << std::endl;
        std::cin >> x;
        v.push_back(x);

    }

    std::cout <<"enter a number " << std::endl;
    std::cin >> t;
    filter_v(v,t,vout);
    for (i=0; i<vout.size; i++){
        std::cout << vout[i] << " ";
    }
}