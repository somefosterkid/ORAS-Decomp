//@flags: fpreg
//! 0x0055ABEC _ZN4__rw9__rb_treeIxxNS_7__identIxxEESt4lessIxESaIxEE5eraseENS_14__rw_tree_iterIxiPxRxNS_17__rw_rb_tree_nodeIS5_xxS2_EEEESC_
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <new>
#include "types.h"
struct Foo;
struct P8 { int a, b; };
struct P12 { int a, b, c; };
struct P16 { int a, b, c, d; };
inline bool operator<(const P8& x, const P8& y) { return x.a < y.a; }
inline bool operator==(const P8& x, const P8& y) { return x.a == y.a; }
typedef long long K; typedef long long V;
typedef std::set<K> T;
void set_l_1(T& m, T::iterator it) { m.erase(it); }
void set_l_2(T& m, const K& k) { m.erase(k); }
void set_l_3(T& m) { m.clear(); }
int set_l_5(T& m, const K& k) { return m.find(k) == m.end(); }
int set_l_7(T& m, const K& k) { return m.count(k); }
void set_l_8(T& d, const T& s) { d = s; }
void set_l_9(T* p) { p->~T(); }
void set_l_10(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
int set_l_12(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }
void set_l_13(void* p, const T& s) { new (p) T(s); }
