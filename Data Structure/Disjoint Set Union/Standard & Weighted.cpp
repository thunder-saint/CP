struct DSU {
    vector<int> p, sz, op, nxt, mn, mx;
    int components;
    DSU(int n) : p(n + 2), sz(n + 2, 1), op(n + 2) {
        iota(p.begin(), p.end(), 0);
        mn = mx = nxt = p, components = n;
    }
    int find(int x) {
        while (x != p[x]) {
            if (p[x] != p[p[x]]) op[x] += op[p[x]];
            p[x] = p[p[x]], x = p[x];
        }
        return x;
    }
    void Union(int u, int v, bool dir = false) {
        int ru = find(u), rv = find(v);
        if (ru == rv) return;
        if (!dir && sz[ru] > sz[rv]) swap(ru, rv);
        p[ru] = rv, sz[rv] += sz[ru];
        op[ru] -= op[rv], components--;
        mn[rv] = min(mn[rv], mn[ru]);
        mx[rv] = max(mx[rv], mx[ru]);
    }
    int get(int x) {
        find(x);
        int ans = op[x];
        while(x != p[x]) x = p[x], ans += op[x];
        return ans;
    }
    bool relate(int u, int v, int w) {
        int ru = find(u), rv = find(v);
        int d = get(u) - get(v);
        if (ru == rv) return d == w; // for mod k cycle (d - w + k) % k == 0;
        op[ru] += w - d;
        Union(u, v);
        return true;
    }
    int diff(int u, int v) { return get(u) - get(v); } // call only if find(u) == find(v)
    int find_nxt(int x) {
        while (x != nxt[x]) nxt[x] = nxt[nxt[x]], x = nxt[x];
        return x;
    }
    void union_range(int L, int R) {
        if (L > R) swap(L, R);
        int curr = find_nxt(L);
        while (curr < R) {
            int next_node = find_nxt(curr + 1);
            Union(curr, next_node);
            nxt[curr] = next_node;
            curr = next_node;
        }
    }
};
