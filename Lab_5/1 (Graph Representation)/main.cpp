#include <iostream>
#include <vector>

using namespace std;

int v = 11;
vector <vector <int> > adjMatrix(v, vector<int>(v,0));
void createGraph(const vector<vector <int> > &edges);


int main()
{
    vector<vector<int>> edges = {
    {1,2}, {1,4}, {2,3}, {2,5}, {2,7}, {2,8},
    {3,4}, {3,9}, {3,10},
    {5,6}, {5,7}, {5,8}
};

    createGraph(edges);
    for(int i = 1; i < v; i++){
        for(int j = 1; j < v; j++){
            cout << adjMatrix[i][j] << "  ";
        }
        cout << endl;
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

