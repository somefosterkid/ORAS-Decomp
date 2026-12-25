//@flags: fpreg
//! 0x0055A224 _ZN4__rw9__rb_treeI2P8St4pairIKS1_P3FooENS_11__select1stIS6_S1_EESt4lessIS1_EN2rw9GameAllocIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISD_S6_S1_S8_EESH_RKS6_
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
typedef P8 K; typedef Foo* V;
typedef std::map<K, V, std::less<K>, rw::GameAlloc<std::pair<const K, V> > > T;
void mapa_qp_1(T& m, T::iterator it) { m.erase(it); }
void mapa_qp_2(T& m, const K& k) { m.erase(k); }
void mapa_qp_3(T& m) { m.clear(); }
void mapa_qp_4(T& m, const K& k, const V& v) { m[k] = v; }
int mapa_qp_5(T& m, const K& k) { return m.find(k) == m.end(); }
void mapa_qp_6(T& m, const K& k, const V& v) { m.insert(T::value_type(k, v)); }
int mapa_qp_7(T& m, const K& k) { return m.count(k); }
void mapa_qp_8(T& d, const T& s) { d = s; }
void mapa_qp_9(T* p) { p->~T(); }
void mapa_qp_10(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
void mapa_qp_11(T& m, const K& k, const V& v) { m.insert(m.begin(), T::value_type(k, v)); }
int mapa_qp_12(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }
void mapa_qp_13(void* p, const T& s) { new (p) T(s); }
