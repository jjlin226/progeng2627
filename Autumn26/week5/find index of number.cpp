#include <iostream>
#include <vector>

int search_vector(int n, const std::vector<int>& vin){
    int i;

    if (vin.size()==0){
        return -1;
    }
    else{
        for(i=0; i<vin.size(); i++){
            if(vin[i]==n){
                return i;
            }
        }
    }
}

int main(){
    std::vector<int> v;
    int n, i, x, search;

    std::cout << "how many numbers would you like to store" <<std::endl;
    std::cin >> n;

    for (i=0; i<n; i++){
        std::cout << "enter a number" << std::endl;
        std::cin >> x;
        v.push_back(x);

    }


    std::cout << "what is the number you are searching for :" << std::endl;
    std::cin >> search;
    std::cout << "the number is at index " << search_vector(search, v) << " -1 if there are no values in the vector" << std::endl;

}