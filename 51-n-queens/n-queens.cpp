class Solution {
public:

    vector<int> reinas;
    vector<vector<string>> res;
    bool esValido(int fila, int col){
        for(int i = 0; i < fila; i++){
            if(reinas[i] == col || abs(reinas[i] - col) == abs(i - fila))
                    return false;
        }
    return true;
    }
    void backtracking(int fila, int n){
        if(fila == n){
            vector<string> temp(n, string(n, 'a'));
            for(int i = 0; i < n; i++){
                    for(int j = 0; j < n; j++){
                    temp[i][j] = (reinas[i] == j ? 'Q': '.');
                    }
            }
            res.push_back(temp);
        }
        for(int col = 0; col < n; col++){
            if(esValido(fila, col)){
                    reinas[fila] = col;
                    backtracking(fila+1, n);
            }
        }
    }   
    vector<vector<string>> solveNQueens(int n) {     
        reinas.resize(n);
        backtracking(0, n);
        return res;
    }
};