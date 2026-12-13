#include <iostream>
using namespace std;

class Graph
{
    int a[10][10], n;
    int eu[45], ev[45], ew[45], e;
    int parent[10];

public:

    Graph()
    {
        n = 0;
        e = 0;
    }

    int getVertices()
    {
        return n;
    }

    void create()
    {
        int u, v, w;

        for(int i = 0; i < 10; i++)
            for(int j = 0; j < 10; j++)
                a[i][j] = 0;

        cout << "Enter vertices: ";
        cin >> n;

        while(n < 2 || n > 10)
        {
            cout << "Invalid! Enter between 2 and 10: ";
            cin >> n;
        }

        cout << "Enter edges: ";
        cin >> e;

        while(e < 1 || e > n * (n - 1) / 2)
        {
            cout << "Invalid number of edges! Enter again: ";
            cin >> e;
        }

        for(int i = 0; i < e; i++)
        {
            cout << "Enter edge " << i + 1 << " (u v weight): ";
            cin >> u >> v >> w;

            if(u < 0 || u >= n || v < 0 || v >= n || u == v || w <= 0 || a[u][v] != 0)
            {
                cout << "Invalid or repeated edge!" << endl;
                i--;
            }
            else
            {
                a[u][v] = w;
                a[v][u] = w;
                eu[i] = u;
                ev[i] = v;
                ew[i] = w;
            }
        }
    }

    void prim()
    {
        int key[10], from[10], done[10];
        int min, u, total = 0;

        for(int i = 0; i < n; i++)
        {
            key[i] = 9999;
            done[i] = 0;
        }

        key[0] = 0;
        from[0] = -1;

        for(int count = 0; count < n; count++)
        {
            min = 9999;
            u = -1;

            for(int i = 0; i < n; i++)
            {
                if(done[i] == 0 && key[i] < min)
                {
                    min = key[i];
                    u = i;
                }
            }

            if(u == -1)
            {
                cout << "Graph is not connected";
                return;
            }

            done[u] = 1;

            for(int v = 0; v < n; v++)
            {
                if(a[u][v] != 0 && done[v] == 0 && a[u][v] < key[v])
                {
                    key[v] = a[u][v];
                    from[v] = u;
                }
            }
        }

        cout << "Prim's MST:" << endl;

        for(int i = 1; i < n; i++)
        {
            cout << from[i] << " - " << i << " : " << a[i][from[i]] << endl;
            total = total + a[i][from[i]];
        }

        cout << "Total Weight: " << total;
    }

    int find(int i)
    {
        while(parent[i] != i)
            i = parent[i];

        return i;
    }

    void kruskal()
    {
        int x[45], y[45], z[45];
        int temp, count = 0, total = 0;

        for(int i = 0; i < e; i++)
        {
            x[i] = eu[i];
            y[i] = ev[i];
            z[i] = ew[i];
        }

        for(int i = 0; i < e - 1; i++)
        {
            for(int j = 0; j < e - i - 1; j++)
            {
                if(z[j] > z[j + 1])
                {
                    temp = z[j]; z[j] = z[j + 1]; z[j + 1] = temp;
                    temp = x[j]; x[j] = x[j + 1]; x[j + 1] = temp;
                    temp = y[j]; y[j] = y[j + 1]; y[j + 1] = temp;
                }
            }
        }

        for(int i = 0; i < n; i++)
            parent[i] = i;

        cout << "Kruskal's MST:" << endl;

        for(int i = 0; i < e && count < n - 1; i++)
        {
            int r1 = find(x[i]);
            int r2 = find(y[i]);

            if(r1 != r2)
            {
                cout << x[i] << " - " << y[i] << " : " << z[i] << endl;
                parent[r1] = r2;
                total = total + z[i];
                count++;
            }
        }

        if(count != n - 1)
            cout << "Graph is not connected";
        else
            cout << "Total Weight: " << total;
    }
};

int main()
{
    Graph g;
    int ch;

    while(true)
    {
        cout << "\n1. Create Graph";
        cout << "\n2. Prim's Algorithm";
        cout << "\n3. Kruskal's Algorithm";
        cout << "\n4. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        if(ch == 1)
            g.create();

        else if((ch == 2 || ch == 3) && g.getVertices() == 0)
            cout << "Please create the graph first";

        else if(ch == 2)
            g.prim();

        else if(ch == 3)
            g.kruskal();

        else if(ch == 4)
            break;

        else
            cout << "Invalid choice";

        cout << endl;
    }

    return 0;
}
