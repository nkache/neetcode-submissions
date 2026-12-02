class DSU {
    private:
    vector<int> parent, size;

    public:
    DSU(int n)
    {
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

    bool unionbySize(int x, int y)
    {
        int rx = find(x);
        int ry = find(y);

        if (rx == ry) return false;

        if (size[rx] < size[ry]) swap(rx, ry);

        parent[ry] = rx;
        size[rx] += size[ry];
        return true;
    }
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        DSU dsu(edges.size()+1);
        for (int i=0; i<edges.size(); i++)
        {
            if (!dsu.unionbySize(edges[i][0], edges[i][1])) return edges[i];
        }

        return {};
    }
};
