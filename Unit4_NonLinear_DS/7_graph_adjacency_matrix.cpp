#include <iostream>
using namespace std;

class Graph
{
    int a[10][10], n;

public:

    Graph()
    {
        n = 0;
        for(int i = 0; i < 10; i++)
            for(int j = 0; j < 10; j++)
                a[i][j] = 0;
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

    void display()
    {
        cout << "\nAdjacency Matrix:\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
                cout << a[i][j] << " ";

            cout << endl;
        }
    }
};

int main()
{
    Graph g;

    g.create();
    g.display();

    return 0;
}
