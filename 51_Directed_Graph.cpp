#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<stack>
using namespace std;

class Graph {
    int V;
    list<int> *l;

public:
    Graph(int V) {
        this->V = V;
        l = new list<int> [V];
    }

    void addEdge(int u, int v) {
        l[u].push_back(v);
    }

    //cycle detection
    bool isCycleDirDFS(int curr, vector<bool> &vis, vector<bool> &recPath) {
        vis[curr] = true;
        recPath[curr] = true;

        for(int v : l[curr]) {
            if(!vis[v]) {
                if(isCycleDirDFS(v, vis, recPath)) {
                    return true;
                } 
            } else if(recPath[v]) { //if(vis[v] && recPath[v]) //backedge // cycle detection
                    return true;
            }
        }

        recPath[curr] = false;
        return false;
    }

    bool isCycle() {
        vector<bool> vis(V, false);
        vector<bool> recPath(V, false);

        for(int i=0; i<V; i++) {
            if(!vis[i]) {
                if(isCycleDirDFS(i, vis, recPath)) {
                    return true;
                }
            }
        }

        return false;
    }

    void dfs(int curr, vector<bool> &vis, stack<int> &s) {
        vis[curr] = true;

        for(int v : l[curr]) {
            if(!vis[v]) {
                dfs(v, vis, s);
            }
        }

        s.push(curr);
    }

    void topoSortDFS() {
        vector<bool> vis(V, false);
        stack<int> s;

        for(int i=0; i<V; i++) {
            if(!vis[i]) {
                dfs(i, vis, s);
            }
        }

        while(s.size() > 0) {
            cout << s.top() << " ";
            s.pop();
        }

        cout << endl;
    }

    void topoSortBFS(){
        vector<int> res;

        //calculating indegree
        vector<int> indeg(V,0);
        for(int u=0; u<V; u++){
           for(int v : l[u]) {
              indeg[v]++;
           }
        }

        //0 indeg => 0
        queue<int> q;
        for(int i=0; i<V; i++) {
            if(indeg[i] == 0) {
                q.push(i);
            }
        }

        //bfs
        while(q.size() > 0) {
            int curr = q.front();
            q.pop();
            res.push_back(curr);

            for(int v : l[curr]) {
                indeg[v]--;
                if(indeg[v] == 0) {
                    q.push(v);
                }
            }
        }

        //result
        for(int val: res) {
            cout << val << " ";
        }
        cout << endl;
    }
};

int main() {

    //Cycle Detection
    // Graph g(4);
    // g.addEdge(1,0);
    // g.addEdge(0,2);
    // g.addEdge(2,3);
    // g.addEdge(3,0); //Commente this line to remove cycle
    // cout << g.isCycle() << endl;

    //Topological Sorting in Acyclicdirectional Grapgh
    Graph g(6);
    g.addEdge(3,1);
    g.addEdge(2,3);
    g.addEdge(4,0);
    g.addEdge(4,1);
    g.addEdge(5,0);
    g.addEdge(5,2);
    g.topoSortDFS();

    //Kahm's Algorithm
    g.topoSortBFS();

    return 0;
}

