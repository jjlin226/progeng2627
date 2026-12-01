#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i=0; i<vin1.size();i++){
        vout.push_back(vin1[i]);
    }
    for(int i=0;i<vin2.size();i++){
        bool same=false;
        for(int j=0;j<vin1.size();j++){
            if(vin2[i]==vin1[j]){
                same=true;
            }
        }
        if(same==false){
            vout.push_back(vin2[i]);
        }
    }
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i=0; i<vin1.size(); i++){
        bool same=false;
        for(int j=0;j<vin2.size(); j++){
            if(vin1[i]==vin2[j]){
                same=true;
            }
        }
        if (same==true){
            vout.push_back(vin1[i]);
        }
    }
}

int main(){
    std::vector <std::string> vin1, vin2, vout1, vout2;
    std::string file1, file2, tmp;

    std::cout << "enter the 2 files you want to read" << std::endl;
    std::cin >> file1 >> file2;
    

    std::ifstream infile;
    infile.open(file1);

    if (!infile.is_open()){
        std::cout << "the file coudlnt be opened" <<std::endl;
        return EXIT_FAILURE;
    }
    while(infile>>tmp){
        vin1.push_back(tmp);
    }
    infile.close();


    infile.open(file2);

    if(!infile.is_open()){
        std::cout<<"the file coudlnt be opened" <<std::endl;
        return EXIT_FAILURE;
    }
    while(infile>>tmp){
        vin2.push_back(tmp);
    }
    infile.close();

    std::ofstream outfile;
    outfile.open("union.txt");

    union_vector(vin1,vin2,vout1);
    for(int i=0; i<vout1.size(); i++){
        outfile << vout1[i] << " ";
    }
    outfile.close();

    outfile.open("intersection.txt");

    intersection_vector(vin1,vin2,vout2);
    for(int i=0; i<vout2.size(); i++){
        outfile << vout2[i] << " ";
    }
    outfile.close();
}