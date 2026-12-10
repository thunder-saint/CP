int bin_pow(int x, int n, int m) {
    int res = 1 % m;
    x = (x % m + m) % m;
    while (n > 0) {
        if (n & 1) res = (__int128)res * x % m;
        x = (__int128)x * x % m;
        n >>= 1;
    }
    return res;
}
int mod_inv(int a, int m) {
    a = (a % m + m) % m;
    return a == 0 ? -1 : bin_pow(a, m - 2, m);
}
vector<int> a, phi;
void pre(int m) {
    phi = {0};
    while (m > 1) {
        phi.push_back(m);
        m = euler_totient(m);
    }
    phi.push_back(1);
}
int Mod(__int128 x, int m) {
    return x < m ? (int)x : (int)(x % m + m);
}
int tower_pow(int x, int n, int m) {
    int res = Mod(1, m);
    x = Mod(x, m);
    while (n > 0) {
        if (n & 1) res = Mod((__int128)res * x, m);
        x = Mod((__int128)x * x, m);
        n >>= 1;
    }
    return res;
}
int tower(int l, int r, int i = 1) {
    if (l == r) return Mod(a[l], phi[i]);
    if (phi[i] == 1) return 1;
    return tower_pow(a[l], tower(l + 1, r, i + 1), phi[i]);
}
int query(int l, int r) {
    return tower(l, r) % phi[1];
}
