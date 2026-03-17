#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
#include<string>
#include<cmath>
#include<queue>
#include<cstring>
using namespace std;

int main(){
    int R, C;
    cin >> R >> C;

  vector<vector<bool>> visited(R, vector<bool>(C, false));
    queue<vector<int>> q;
    char grid[R][C];

    for(int row = 0; row < R; row++){
        for(int col = 0; col < C; col++){
            char s;
            cin >> s;
            grid[row][col] = s;

            if(grid[row][col] == 'R'){
                q.push({row, col, 0});
                visited[row][col] = true;
            }
        }
    }
    
  /*  
    cout << "Grid read:" << endl;
	for(int i = 0; i < R; i++){
    	for(int j = 0; j < C; j++)
        	cout << grid[i][j];
    cout << endl;
	}
    */
    

    int rd[] = {-1,-1,-1, 0, 0, 1, 1, 1};
    int cd[] = {-1, 0, 1,-1, 1,-1, 0, 1};

    while(!q.empty()){
        vector<int> cell = q.front();
        q.pop();

        for(int i = 0; i < 8; i++){
            int ar = cell[0] + rd[i];
            int ac = cell[1] + cd[i];

            if(ar >= 0 && ar < R && ac >= 0 && ac < C
               && grid[ar][ac] != 'B' && !visited[ar][ac]){

                if(grid[ar][ac] == 'C'){
                    cout << cell[2] + 1;
                    return 0;
                }

                visited[ar][ac] = true;
                q.push({ar, ac, cell[2] + 1});
            }
        }
    }

    cout << -1;
}