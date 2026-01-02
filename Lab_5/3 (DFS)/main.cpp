#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int v = 11;
vector <vector <int> > adjMatrix(v, vector<int>(v,0));
void createGraph(const vector<vector <int> > &edges);

// BFS
// Functions Prototypes
int getUnVisitedAdj(int Vertex);
vector<int> DFS();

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
    vector<int> DFSRes = DFS();
    for(int i = 0; i < DFSRes.size(); i++){
        cout << DFSRes[i] << "  ";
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

vector<int> DFS(){
    fill(visited.begin(), visited.end(), false);
    int start = 1;
    vector<int> Result;
    stack<int> st;
    st.push(start);
    visited[start] = 1;

    while(!st.empty()){
        int v1 = st.top(), v2;
        v2 = getUnVisitedAdj(v1);
        if(v2 != -1){
            st.push(v2);
            visited[v2] = 1;
        }else{
         Result.push_back(v1);
         st.pop();
        }

    }
    return Result;
}
