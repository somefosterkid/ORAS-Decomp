//@flags: fpreg
//! 0x00558B30 _ZN4__rw9__rb_treeIP3FooSt4pairIKS2_S2_ENS_11__select1stIS5_S2_EESt4lessIS2_EN2rw9GameAllocIS5_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S5_S2_S7_EESG_RKS5_
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <algorithm>
#include <string>
#include <new>
#include "types.h"
struct Foo;
struct P8 { int a, b; };
struct P12 { int a, b, c; };
struct P16 { int a, b, c, d; };
inline bool operator<(const P8& x, const P8& y) { return x.a < y.a; }
inline bool operator==(const P8& x, const P8& y) { return x.a == y.a; }
#include "rw/GameAlloc.h"
typedef Foo* K; typedef Foo* V;
typedef std::map<K, V, std::less<K>, rw::GameAlloc<std::pair<const K, V> > > T;
void mapa_pp_1(T& m, T::iterator it) { m.erase(it); }
void mapa_pp_2(T& m, const K& k) { m.erase(k); }
void mapa_pp_3(T& m) { m.clear(); }
void mapa_pp_4(T& m, const K& k, const V& v) { m[k] = v; }
int mapa_pp_5(T& m, const K& k) { return m.find(k) == m.end(); }
void mapa_pp_6(T& m, const K& k, const V& v) { m.insert(T::value_type(k, v)); }
int mapa_pp_7(T& m, const K& k) { return m.count(k); }
void mapa_pp_8(T& d, const T& s) { d = s; }
void mapa_pp_9(T* p) { p->~T(); }
void mapa_pp_10(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
void mapa_pp_11(T& m, const K& k, const V& v) { m.insert(m.begin(), T::value_type(k, v)); }
int mapa_pp_12(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }
void mapa_pp_13(void* p, const T& s) { new (p) T(s); }
