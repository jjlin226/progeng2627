#include <iostream>
#include <fstream>
#include <vector>
#include <string> 

void occurences(const std::vector<std::string>& v, const std::vector<std::string>& word, std::vector<int>& occurences){
    
    for (int i=0; i<word.size(); i++){
        int total=0;
        for (int j=0; j<v.size(); j++){
            if (word[i]==v[j]){
                total++;
            }
        }
        occurences.push_back(total);
    }
}

void readfile(const std::string& file, std::vector<std::string>& v){
    std::ifstream infile;
    infile.open(file);

    std::string tmp;
    while (infile>>tmp){
        v.push_back(tmp);
    }
}

int main(){
    std::vector <std::string> v, words;
    std::vector <int> occurence;
    std::string file, tmp;

    std::cout <<"enter the name of the file" <<std::endl;
    std::cin >> file;

    readfile(file,v);

    int numberwords;

    std::cout << "how many words would you like to find " << std::endl;
    std::cin >> numberwords;

    for(int i=0; i<numberwords; i++){
        std::cout << "enter a word you would like to find" <<std::endl;
        std::cin >> tmp;
        words.push_back(tmp);
    }
    occurences(v, words, occurence);

    for(int i=0; i<words.size(); i++){
        std::cout<< words[i] << ": " << occurence[i] <<std::endl;
    }


}