#include <iostream>
#include <queue>
using namespace std;

class Graph
{
    int a[10][10], n;
    bool visit[10];

public:

    Graph()
    {
        n = 0;
        for(int i = 0; i < 10; i++)
            for(int j = 0; j < 10; j++)
                a[i][j] = 0;
    }

    int getVertices()
    {
        return n;
    }

    void create()
    {
        int u, v, e;

        cout << "Enter vertices: ";
        cin >> n;

        while(n < 1 || n > 10)
        {
            cout << "Invalid! Enter between 1 and 10: ";
            cin >> n;
        }

        cout << "Enter edges: ";
        cin >> e;

        while(e < 0 || e > n * (n - 1) / 2)
        {
            cout << "Invalid number of edges! Enter again: ";
            cin >> e;
        }

        for(int i = 0; i < e; i++)
        {
            cout << "Enter edge " << i + 1 << " (u v): ";
            cin >> u >> v;

            if(u < 0 || u >= n || v < 0 || v >= n || u == v || a[u][v] == 1)
            {
                cout << "Invalid or repeated edge!" << endl;
                i--;
            }
            else
            {
                a[u][v] = 1;
                a[v][u] = 1;
            }
        }
    }

    void BFS(int s)
    {
        queue<int> q;

        for(int i = 0; i < n; i++)
            visit[i] = false;

        q.push(s);
        visit[s] = true;

        cout << "BFS: ";

        while(!q.empty())
        {
            int v = q.front();
            q.pop();

            cout << v << " ";

            for(int i = 0; i < n; i++)
            {
                if(a[v][i] == 1 && visit[i] == false)
                {
                    q.push(i);
                    visit[i] = true;
                }
            }
        }
    }

    void DFS(int s)
    {
        visit[s] = true;
        cout << s << " ";

        for(int i = 0; i < n; i++)
        {
            if(a[s][i] == 1 && visit[i] == false)
                DFS(i);
        }
    }

    void startDFS(int s)
    {
        for(int i = 0; i < n; i++)
            visit[i] = false;

        cout << "DFS: ";
        DFS(s);
    }
};

int main()
{
    Graph g;
    int ch, s;

    while(true)
    {
        cout << "\n1. Create Graph";
        cout << "\n2. BFS";
        cout << "\n3. DFS";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        if(ch == 1)
            g.create();

        else if((ch == 2 || ch == 3) && g.getVertices() == 0)
            cout << "Please create the graph first";

        else if(ch == 2 || ch == 3)
        {
            cout << "Enter starting vertex: ";
            cin >> s;

            while(s < 0 || s >= g.getVertices())
            {
                cout << "Invalid vertex! Enter again: ";
                cin >> s;
            }

            if(ch == 2)
                g.BFS(s);
            else
                g.startDFS(s);
        }

        else if(ch == 4)
            break;

        else
            cout << "Invalid choice";

        cout << endl;
    }

    return 0;
}
