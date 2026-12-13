struct DSUOnTree {
    int n, timer = 0;
    vector<vector<int>> g;
    vector<int> col, cnt, ans, sz, big, st, ft, ver;

    DSUOnTree(int n)
        : n(n), g(n + 1), col(n + 1), cnt(n + 2), ans(n + 1),
          sz(n + 1), big(n + 1), st(n + 1), ft(n + 1), ver(n + 1) {}

    // ========== edit per problem ==========
    int distinct = 0;
    void add(int u)            {}
    void del(int u)            {}
    void query(int lca, int u) {}
    void answer(int u)         {} 
    void reset()               {}
    // ======================================

    void dfs_sz(int u, int p) {
        sz[u] = 1, big[u] = 0;
        st[u] = ++timer, ver[timer] = u;
        for (int v : g[u]) {
            if (v == p) continue;
            dfs_sz(v, u);
            sz[u] += sz[v];
            if (!big[u] || sz[v] > sz[big[u]]) big[u] = v;
        }
        ft[u] = timer;
    }
    void dfs(int u, int p, bool keep) {
        for (int v : g[u]) {
            if (v != p && v != big[u]) dfs(v, u, false);
        }
        if (big[u]) dfs(big[u], u, true);
        query(u, u);
        add(u);
        for (int v : g[u]) {
            if (v == p || v == big[u]) continue;
            for (int i = st[v]; i <= ft[v]; i++) query(u, ver[i]);
            for (int i = st[v]; i <= ft[v]; i++) add(ver[i]);
        }
        answer(u);
        if (!keep) {
            for (int i = st[u]; i <= ft[u]; i++) del(ver[i]);
            reset();
        }
    }
    void run(int root) {
        timer = 0;
        fill(ans.begin(), ans.end(), 0);
        dfs_sz(root, 0);
        dfs(root, 0, false);
    }
};

