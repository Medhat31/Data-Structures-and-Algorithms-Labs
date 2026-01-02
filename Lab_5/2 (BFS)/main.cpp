#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int v = 11;
vector <vector <int> > adjMatrix(v, vector<int>(v,0));
void createGraph(const vector<vector <int> > &edges);

// BFS
// Functions Prototypes
int getUnVisitedAdj(int Vertex);
vector<int> BFS();

// Variables
vector<bool> visited(v, false);

int main()
{
    vector<vector<int>> edges = {
    {1,2}, {1,4}, {2,3}, {2,5}, {2,7}, {2,8},
    {3,4}, {3,9}, {3,10},
    {5,6}, {5,7}, {5,8}
};
    createGraph(edges);
    vector<int> BFSRes = BFS();
    for(int i = 0; i < BFSRes.size(); i++){
        cout << BFSRes[i] << "  ";
    }

    return 0;
}

void createGraph(const vector<vector <int> > &edges){
    int edgesSize = edges.size(), u, v;

    for(int i = 0; i < edgesSize; i++){
    // Put values of connected vertices in u & v
        u = edges[i][0];
        v = edges[i][1];
    // Construction of adjacency matrix
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;
    }
}

int getUnVisitedAdj(int Vertex){
    for(int i = 0; i < v; i++){
    if(adjMatrix[Vertex][i] && !visited[i]){
        return i;
        }
    }
    return -1;
}

vector<int> BFS(){
    int start = 1;
    vector<int> Result;
    visited[start] = 1;
    queue<int> Queue;
    Queue.push(start);

    while(!Queue.empty()){
        int v1 = Queue.front();
        int v2;
        Queue.pop();
        Result.push_back(v1);

        while((v2 = getUnVisitedAdj(v1)) != -1){
            Queue.push(v2);
            visited[v2] = 1;
        }
    }

    return Result;

}

