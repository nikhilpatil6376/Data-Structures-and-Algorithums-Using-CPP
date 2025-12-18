#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;

class Graph {
    int V;
    list<int> *l; //int *arr

public:
    Graph(int V) {
        this->V = V;
        l = new list<int> [V]; //arr = new int[V]
    }

    void addEdge(int u, int v) {
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void printAdjList() {
        for(int i=0; i<V; i++) {
            cout << i <<" : ";
            for(int neigh: l[i]) {
                cout << neigh << " ";
            }
            cout << endl;
        }
    }

    //BFS Traversal
    void bfs() {  //O(V+E)
        queue<int> Q;
        vector<bool> vis(V,false);

        Q.push(0);
        vis[0] = true;

        while(Q.size() > 0) {
            int u = Q.front();  //u -> current node/root/source
            Q.pop();

            cout << u << " ";

            for(int v : l[u]) {  //v -> neighbour/destination node
                if(!vis[v]){
                    vis[v] = true;
                    Q.push(v);
                }
            }
        }
        cout << endl;
    }

    //DFS Travelsar
    void dfsHelper(int u, vector<bool> &vis){
        cout << u << " ";
        vis[u] = true;

        for(int v : l[u]) {
            if(!vis[v]) {
                dfsHelper(v, vis);
            }
        }
    }

    void dfs() {   //O(V+E)
        int src = 0;
        vector<bool> vis(V, false);
       
        //Connected Graph
        dfsHelper(src, vis);

        //Disconnected Graph
        // for(int i=0; i<V; i++){
        //     if(!vis[i]) {
        //         dfsHelper(i, vis);
        //     }
        // }

        cout << endl;
    }

    bool isCycleUndirDFS(int src, int par, vector<bool> &vis) {  //O(V+E)
        vis[src] = true;
        list<int> neighbors = l[src];

        for(int v: neighbors) {
            if(!vis[v]) {
                if(isCycleUndirDFS(v, src, vis)) {
                    return true;
                }
            } else if (v != par) {  //backedge/cycle condition
                return true;
            }
        }

        return false;
    }

    bool isCycleUndirBFS(int src, vector<bool> &vis) {   //O(V+E)
        queue<pair<int, int>> q;

        q.push({src, -1});
        vis[src] = true;

        while(q.size() > 0){
            int u = q.front().first;
            int parU = q.front().second;
            q.pop();

            list<int> neighbors = l[u];
            for(int v : neighbors){
                if(!vis[v]) {
                    q.push({v, u});   //u------v
                    vis[v] = true;
                } else if (v != parU) {  //backedge/cycle condition
                    return true;
                }
            }
        }

        return false;
    }

    bool isCycle() {
        vector<bool> vis(V, false);

        for(int i=0; i<V; i++){
            if(!vis[i]) {
                // Cycle detection using DFS
                // if(isCycleUndirDFS(i, -1, vis)) {
                //     return true;
                // }

                //Cycle detection using BFS
                if(isCycleUndirBFS(i, vis)) {
                    return true;
                }
            }
        }

        return false;
    }
};

int main() {
    Graph g(5);

    // g.addEdge(0,1);
    // g.addEdge(1,2);
    // g.addEdge(1,3);
    // g.addEdge(2,3);
    // g.addEdge(2,4);
    //Adjustency List
    //g.printAdjList();
 
    // g.addEdge(0,1);
    // g.addEdge(1,2);
    // g.addEdge(1,3);
    // g.addEdge(2,4);
    // cout << "bfs : ";
    // g.bfs();
    // cout << "dfs : ";
    // g.dfs();

    g.addEdge(0, 1);
    g.addEdge(0, 2);  //Commente this line to remove cycle
    g.addEdge(0, 3);
    g.addEdge(1, 2);
    g.addEdge(3, 4);
    cout << g.isCycle() << endl;

    return 0;
}

