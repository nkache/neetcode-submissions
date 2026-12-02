class DSU {
    private:
    vector<int> parent, size;
    int components;

    public:
    DSU(int n)
    {
        components = n;
        parent.resize(n);
        size.resize(n);

        for (int i=0; i<n; i++)
        {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int find(int x)
    {
        if (parent[x] == x) return x;
        parent[x] = find(parent[x]);
        return parent[x];
    }

    void unionBySize(int x, int y)
    {
        int rx = find(x);
        int ry = find(y);

        if (rx == ry) return;

        components--;
        if (size[rx] < size[ry]) swap(rx, ry);

        parent[ry] = rx;
        size[rx] += size[ry];
    }

    int count()
    {
        return components;
    }
};

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n);

        for (int i=0; i<edges.size(); i++)
        {
            dsu.unionBySize(edges[i][0], edges[i][1]);
        }

        return dsu.count();
    }
};
