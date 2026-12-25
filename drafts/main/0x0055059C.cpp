//! 0x0055059C _ZN4__rw9__rb_treeIiSt4pairIKiiENS_11__select1stIS3_iEESt4lessIiESaIS3_EE5eraseENS_14__rw_tree_iterIS3_iPS3_RS3_NS_17__rw_rb_tree_nodeIS8_S3_iS5_EEEESF_
//! 0x005506DC _ZN4__rw9__rb_treeIiSt4pairIKiiENS_11__select1stIS3_iEESt4lessIiESaIS3_EE8_C_eraseEPNS_17__rw_rb_tree_nodeIS8_S3_iS5_EE
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (map_ii__xifbkercdnlaPNE) picks the colouring
#include <map>
#include <set>
#include <string>
#include "types.h"
struct Foo;
struct P8 { int a, b; };
struct P12 { int a, b, c; };
struct D { int a; D(); D(const D&); ~D(); };
inline bool operator<(const P8& x, const P8& y) { return x.a < y.a; }
inline bool operator<(const D& x, const D& y) { return x.a < y.a; }
#include <new>
typedef int K; typedef int V;
typedef std::map<K, V> T;
void map_ii__xifbkercdnlaPNE_x(void* p) { new (p) T(); }
void map_ii__xifbkercdnlaPNE_i(T& m, const T::value_type& v) { m.insert(v); }
int map_ii__xifbkercdnlaPNE_f(T& m, const K& k) { return m.find(k) == m.end(); }
void map_ii__xifbkercdnlaPNE_b(T& m, const K& k) { m[k]; }
void map_ii__xifbkercdnlaPNE_k(T& m, const K& k) { m.erase(k); }
void map_ii__xifbkercdnlaPNE_e(T& m, T::iterator it) { m.erase(it); }
void map_ii__xifbkercdnlaPNE_r(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
void map_ii__xifbkercdnlaPNE_c(T& m) { m.clear(); }
void map_ii__xifbkercdnlaPNE_d(T* p) { p->~T(); }
int map_ii__xifbkercdnlaPNE_n(T& m, const K& k) { return m.count(k); }
int map_ii__xifbkercdnlaPNE_l(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }
void map_ii__xifbkercdnlaPNE_a(T& d, const T& s) { d = s; }
void map_ii__xifbkercdnlaPNE_P(T::iterator& it) { ++it; }
int map_ii__xifbkercdnlaPNE_N(T::iterator& a, T::iterator& b) { return a != b; }
int map_ii__xifbkercdnlaPNE_E(T::iterator& a, T::iterator& b) { return a == b; }
