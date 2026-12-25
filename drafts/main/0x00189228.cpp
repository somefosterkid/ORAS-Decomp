//! 0x00189228 _ZN4__rw9__rb_treeI1DSt4pairIKS1_iENS_11__select1stIS4_S1_EESt4lessIS1_ESaIS4_EE5eraseENS_14__rw_tree_iterIS4_iPS4_RS4_NS_17__rw_rb_tree_nodeIS9_S4_S1_S6_EEEESG_
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (map_Di__Er) picks the colouring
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
typedef D K; typedef int V;
typedef std::map<K, V> T;
int map_Di__Er_E(T::iterator& a, T::iterator& b) { return a == b; }
void map_Di__Er_r(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
