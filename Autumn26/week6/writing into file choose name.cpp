#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

int main(){
    std::string inputname;
    std::cout << "enter the name of the file you want to input including the .txt" <<std::endl;
    std::cin >> inputname;

    std::ifstream infile;
    infile.open(inputname);

    if(!infile.is_open()){
        std::cout<<"error opening the file"<<std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;
    std::vector <std::string> v;

    while (infile>>tmp){
        v.push_back(tmp);
    }

    std::string outputname;
    std::cout<<"enter the name of the file you want to write into including the .txt "<<std::endl;
    std::cin >> outputname;

    std::ofstream outfile;
    outfile.open(outputname);

    if(!outfile.is_open()){
        std::cout<<"error opening the file"<<std::endl;
        return EXIT_FAILURE;

    }
    for(int i=0;i<v.size();i++){
        outfile<<v[i]<<std::endl;
    }
    outfile.close();
}