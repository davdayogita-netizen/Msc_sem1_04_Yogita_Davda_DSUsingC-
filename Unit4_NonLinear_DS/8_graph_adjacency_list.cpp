#include <iostream>
using namespace std;

class Node
{
public:
    int vertex;
    Node *next;

    Node(int v)
    {
        vertex = v;
        next = NULL;
    }
};

class Graph
{
    Node *head[10];
    int n;

public:

    Graph()
    {
        n = 0;
        for(int i = 0; i < 10; i++)
            head[i] = NULL;
    }

    bool exists(int u, int v)
    {
        Node *t = head[u];

        while(t != NULL)
        {
            if(t->vertex == v)
                return true;
            t = t->next;
        }

        return false;
    }

    void addList(int u, int v)
    {
        Node *newNode = new Node(v);

        if(head[u] == NULL)
            head[u] = newNode;
        else
        {
            Node *t = head[u];

            while(t->next != NULL)
                t = t->next;

            t->next = newNode;
        }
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

            if(u < 0 || u >= n || v < 0 || v >= n || u == v || exists(u, v))
            {
                cout << "Invalid or repeated edge!" << endl;
                i--;
            }
            else
            {
                addList(u, v);
                addList(v, u);
            }
        }
    }

    void display()
    {
        cout << "\nAdjacency List:\n";

        for(int i = 0; i < n; i++)
        {
            cout << i << " -> ";

            Node *t = head[i];

            while(t != NULL)
            {
                cout << t->vertex << " ";
                t = t->next;
            }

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
