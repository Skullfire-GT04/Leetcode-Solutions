#include <iostream>
#include <vector>
#include <string>



class Solution{

    private:

    bool searchIndex(std::vector<std::vector<char>>& board, std::vector<std::vector<bool>>& visit_status, std::string& word, int col, int row, int index){
        if(index >= word.size()) return true;
        if(col < 0 || col >= board[0].size()) return false;
        if(row < 0 || row >= board.size()) return false;
        if(board[row][col] != word[index]) return false;
        

        visit_status[row][col] = true;
        if(col + 1 < board[0].size() && !visit_status[row][col + 1] && searchIndex(board, visit_status, word, col + 1, row, index + 1)) return true;
        if(col - 1 >= 0 && !visit_status[row][col - 1] && searchIndex(board, visit_status, word, col - 1, row, index + 1)) return true;
        if(row + 1 < board.size() && !visit_status[row + 1][col] && searchIndex(board, visit_status, word, col, row + 1, index + 1)) return true;
        if(row - 1 >= 0 && !visit_status[row - 1][col] && searchIndex(board, visit_status, word, col, row - 1, index + 1)) return true;
        if(index == word.size() - 1) return true;

        visit_status[row][col] = false;
        return false;
    }

    public:
    bool exist(std::vector<std::vector<char>>& board, std::string word){
        int row {0}, col {0};
        while(row < board.size()){
            if(board[row][col] == word[0]){
                std::vector<std::vector<bool>> visited = std::vector<std::vector<bool>>(board.size(), std::vector<bool>(board[0].size(), false));
                if(searchIndex(board, visited, word, col, row, 0)) return true;
            }
            if(++col >= board[0].size()){
                col = 0;
                row++;
            }
        }
        return false;
    }

};




int main(){

    std::vector<std::vector<char>> board = {{'a', 'a'}};
    std::string word = "aa";

    std::cout << "Word exists in board : " << (Solution().exist(board, word) ? "true" : "false") << std::endl;

    return 0;
}