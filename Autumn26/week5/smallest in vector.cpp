#include <iostream>
#include <vector>

int min_vector_element(const std::vector<double>& vin){
    int i, index=0;
    
    if (vin.size()==0){
        return -1;
    }
    else{
        double smallest=vin[0];
        for (i=1; i<vin.size(); i++){
            if (vin[i]<smallest){
                smallest=vin[i];
                index=i;
            }
        }
    }  
    return index; 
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


    std::cout << "the index of the smallest number is " << min_vector_element(v) << "if -1 then the vector is empty" << std::endl;

}