//@flags: fpreg
//! 0x0018F728 _ZN4__rw9__rb_treeIxSt4pairIKxiENS_11__select1stIS3_xEESt4lessIxESaIS3_EE5eraseENS_14__rw_tree_iterIS3_iPS3_RS3_NS_17__rw_rb_tree_nodeIS8_S3_xS5_EEEESF_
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
typedef long long K; typedef int V;
typedef std::map<K, V> T;
void map_li_1(T& m, T::iterator it) { m.erase(it); }
void map_li_2(T& m, const K& k) { m.erase(k); }
void map_li_3(T& m) { m.clear(); }
void map_li_4(T& m, const K& k, const V& v) { m[k] = v; }
int map_li_5(T& m, const K& k) { return m.find(k) == m.end(); }
void map_li_6(T& m, const K& k, const V& v) { m.insert(T::value_type(k, v)); }
int map_li_7(T& m, const K& k) { return m.count(k); }
void map_li_8(T& d, const T& s) { d = s; }
void map_li_9(T* p) { p->~T(); }
void map_li_10(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
void map_li_11(T& m, const K& k, const V& v) { m.insert(m.begin(), T::value_type(k, v)); }
int map_li_12(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }
void map_li_13(void* p, const T& s) { new (p) T(s); }
