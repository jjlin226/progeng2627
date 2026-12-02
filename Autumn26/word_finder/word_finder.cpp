#include <iostream>
#include <string>
#include <fstream>
#include <vector>



void make_empty(const std::vector <std::string>& grid, std::vector <std::string>& solution){
    
    solution=grid;

    for (int i=0; i<solution.size(); i++){
        for (int j=0; j<solution[i].size(); j++){
            solution[i][j]='#';
        }
    }
}

int left_right(const std::vector <std::string>& grid, std::string& word, int row){
    for(int i=0; i+word.size()<=grid[row].size();i++){
        int j=0;
        while(j<word.size() && grid[row][i+j]==word[j]){
            j++;
        }
        if(j==word.size()){
            return i;
        }
    }
    return -1;
}


int top_bottom(const std::vector <std::string>& grid, std::string& word, int col){
    for(int i=0; i+word.size()<=grid.size(); i++){
        int j=0;
        while(j<word.size() && grid[i+j][col]==word[j]){
            j++;
        }
        if(j==word.size()){
            return i;
        }
    }
    return -1;
}



void write_right(std::vector <std::string>& solution, std::string& word, int row, int col){
    for (int i=0; i<word.size(); i++){
        solution[row][col+i]=word[i];
    }
}


void write_down(std::vector <std::string>& solution, std::string& word, int row, int col){
    for (int i=0; i<word.size(); i++){
        solution[row+i][col]=word[i];
    }
}



void find_words(const std::vector <std::string>& grid, const std::vector <std::string>& words,
std::vector <std::string>& solution, std::vector <std::string>& not_found){


    make_empty(grid, solution);

    for (int i=0; i<words.size(); i++){
        std::string word=words[i];
        bool found=false;

        for (int j=0; j<grid.size(); j++){
            int column=left_right(grid, word, j);
            if(column!=-1){
                write_right(solution, word, j, column);
                found=true;
            }   
        }
        for (int j=0; j<grid[0].size(); j++){
            int row=top_bottom(grid, word, j);
            if(row != -1){
                write_down(solution, word, row, j);
                found=true;
            }
        }
        if (found==false){
            not_found.push_back(word);
        }
    }
}




int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}