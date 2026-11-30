#include <iostream>
#include <vector>

int list(int n){
    int i, x;
    std::vector<int> v;


    for(i=0; i<n; i++){
        std::cout << "please enter a number " << std::endl;
        std::cin >> x;

        v.push_back(x);
    }

    int total=0;

    int s;
    std::cout << "please enter a number s " << std::endl;
    std::cin >> s;


    for(i=0; i<v.size(); i++){
        if(v[i]==s){
            total++;
        }
    }
}


int main(){
    int n;
    std::cout << "please enter n " << std::endl;
    std::cin >> n;
    list(n);

}