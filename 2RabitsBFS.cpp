#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int bfs(int R,int C,vector<vector<char>> &grid,queue<pair<int,int>> &pq,vector<vector<bool>> &vis,int steps){
    int rdiff[8] = {-1,0,1,0,-1,-1,1,1};
    int cdiff[8] = {0,1,0,-1,-1,1,-1,1};
    while(!pq.empty()){
        int size = pq.size();
        for(int i=0;i<size;i++){
        auto val = pq.front();
        pq.pop();
        int row = val.first;
        int col = val.second;

        if(grid[row][col] == 'C') return steps;
        
            for(int ind=0;ind<8;ind++){
                int ar = row + rdiff[ind];
                int ac = col + cdiff[ind];
                if(ar < R && ar >= 0 && ac >= 0 && ac < C && !vis[ar][ac] && grid[ar][ac] != '#'){
                    vis[ar][ac] = true;
                    pq.push({ar,ac});
                }
            }
        }
        steps++;
    }
    return -1;
}
int main(){
    int R,C,arow,acol,brow,bcol;
    cin >> R >> C;
    vector<vector<char>> grid(R,vector<char>(C,0));
    for(int row=0;row<R;row++){
        for(int col=0;col<C;col++){
            cin >> grid[row][col];
            if(grid[row][col] == 'A') { arow = row; acol=col; }
            if(grid[row][col] == 'B') { brow=row; bcol=col; }
        }
    }

    vector<vector<bool>> visA(R,vector<bool>(C,false));
    int stepsA = -1;
    visA[arow][acol] = true;
    queue<pair<int,int>> pqA;
    pqA.push({arow,acol});
    stepsA++;
    int pathA = bfs(R,C,grid,pqA,visA,stepsA);

    vector<vector<bool>> visB(R,vector<bool>(C,false));
    int stepsB = -1;
    visB[brow][bcol] = true;
    queue<pair<int,int>> pqB;
    pqB.push({brow,bcol});
    stepsB++;
    int pathB = bfs(R,C,grid,pqB,visB,stepsB);

    if(pathA == -1 && pathB == -1) cout << -1;
    else if(pathA == -1) cout << "B Rabbit in " << pathB << " steps";
    else if(pathB == -1) cout << "A Rabbit in " << pathA << " steps";
    else if(pathA > pathB) cout << "B Rabbit in " << pathB << " steps";
    else if(pathB > pathA) cout << "A Rabbit in " << pathA << " steps";
    else cout << "A and B in " << pathB << " steps";
}