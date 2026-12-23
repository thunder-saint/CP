#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T> using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
/* Erase single element from ordered_multiset:
if(os.upper_bound(x) != os.end())
    os.erase(os.upper_bound(x)); */
// order_of_key(x); count of elements STRICTLY < x (0-indexed rank)
// find_by_order(k); iterator to k-th smallest (0-indexed)
// gp_hash_table<long long, int, custom_hash> mp;
