#include<iostream>
#include<vector>

using namespace std;

class Solver{
public:

    bool isSafe(vector<vector<char>>& board, int row, int col, int n, vector<vector<char>>& colourGrid){
        for(int i=0; i<n; i++){
            if(board[row][i]=='Q')     return false;
        }
        for(int i=0; i<n; i++){
            if(board[i][col]=='Q')     return false;
        }
        for(int dr=-1; dr<=1; dr++){
            for(int dc=-1; dc<=1; dc++){
                if(dr==0 && dc==0){
                    continue;
                }
                int nr=row+dr;
                int nc=col+dc;
                if(nc>=0 && nc<n && nr>=0 && nr<n){
                    if(board[nr][nc]=='Q')  return false;
                }
            }
        }
        char myColour=colourGrid[row][col];
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(board[i][j]=='Q' && colourGrid[i][j]==myColour){
                    return false;
                }
            }
        }
        return true;
    }

    bool queens(vector<vector<char>>& board, int row, int n, vector<vector<char>>& colourGrid){
        if(row==n)      return true;
        for(int col=0; col<n; col++){
            if(isSafe(board, row, col, n, colourGrid)){
                board[row][col]='Q';
                if(queens(board, row+1, n, colourGrid))  return true;
                board[row][col]='.';
            }
        }
        return false;
    }
};

int main(){
    int n;
    cin>>n;
    vector<vector<char>> board(n, vector<char>(n, '.'));
    vector<vector<char>> colourGrid(n ,vector<char>(n));
    for(int i=0; i<n; i++){
        string row;
        cin>>row;
        for(int j=0; j<n; j++){
            colourGrid[i][j]=row[j];
        }
    }
    Solver s;
    if(s.queens(board, 0, n, colourGrid)){
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(board[i][j]=='Q'){
                    cout<<"Q"<<" ";
                }
                else{
                    cout<<colourGrid[i][j]<<" ";
                }
            }
            cout<<endl;
        }
    }
    else{
        cout<<"No valid solution exist"<<endl;
    }
    return 0;
    
}