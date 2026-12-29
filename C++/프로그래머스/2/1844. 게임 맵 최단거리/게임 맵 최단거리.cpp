#include <bits/stdc++.h>

using namespace std;

int solution(vector<vector<int>> maps)
{    
    vector<int> dr = {-1, 1, 0, 0};
    vector<int> dc = {0, 0, 1, -1};
    
    int rows = maps.size();
    int cols = maps[0].size();
    int cur_row, cur_col, nxt_row, nxt_col;
    
    vector<vector<int>> board(rows, vector<int>(cols, 0));
    
    queue<pair<int,int>> q;
    
    q.push({0,0});
    board[0][0] = 1;
    
    while(!q.empty()) {
        cur_row = q.front().first;
        cur_col = q.front().second;
        q.pop();
        
        for (int i = 0; i < 4; i++) {
            nxt_row = cur_row + dr[i];
            nxt_col = cur_col + dc[i];
            
            if (nxt_row < 0 || nxt_row >= rows || nxt_col < 0 || nxt_col >= cols)
                continue;
            
            if (maps[nxt_row][nxt_col] != 1 || board[nxt_row][nxt_col] != 0)
                continue;
            
            board[nxt_row][nxt_col] += board[cur_row][cur_col] + 1;
            q.push({nxt_row, nxt_col});
        }
    }
    
    if (board[rows - 1][cols - 1] == 0) 
        return -1;
    else
        return board[rows - 1][cols - 1];
}