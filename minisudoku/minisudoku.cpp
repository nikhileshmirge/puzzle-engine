#include<iostream>
#include<vector>

using namespace std;

class Solver{
public:

    bool isValid(vector<vector<char>>& miniGrid, int row, int col, char num){
        for(int i=0; i<6; i++){
            if(miniGrid[row][i]==num){
                return false;
            }
        }
        for(int i=0; i<6; i++){
            if(miniGrid[i][col]==num){
                return false;
            }
        }
        int r=(row/2)*2;
        int c=(col/3)*3;
        for(int i=r; i<r+2; i++){
            for(int j=c; j<c+3; j++){
                if(miniGrid[i][j]==num){
                    return false;
                }
            }
        }
        return true;
    }

    bool miniSolver(vector<vector<char>>& miniGrid, int row, int col){
        if(row==6){
            return true;
        }
        else if(col==6){
            return miniSolver(miniGrid, row+1, 0);
        }
        else if(miniGrid[row][col]!='.'){
            return miniSolver(miniGrid, row, col+1);
        }
        for(int dig=1; dig<=6; dig++){
            char num='0'+dig;
            if(isValid(miniGrid, row, col, num)){
                miniGrid[row][col]=num;
                if(miniSolver(miniGrid, row, col+1)){
                    return true;
                }
                miniGrid[row][col]='.';
            }
        }
        return false;
    }

};

int main(){
    vector<vector<char>> miniGrid(6, vector<char>(6)); 
    for(int i = 0; i < 6; i++){
        string row;
        cin >> row;
        for(int j = 0; j < 6; j++){
            miniGrid[i][j] = row[j];
        }
    }
    
    Solver s;
    if(!s.miniSolver(miniGrid, 0, 0)){
        cout<<"Valid solution doesn't exist"<<endl;
    }else{
        for(int i=0; i<6; i++){
            for(int j=0; j<6; j++){
                cout<<miniGrid[i][j]<<" ";
            }
            cout<<endl;
        }
    }

    return 0;
}