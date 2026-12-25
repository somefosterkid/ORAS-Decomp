//@flags: fpreg
//! 0x00556CCC _ZN4__rw9__rb_treeIiSt4pairIKi12Val_0056E45CENS_11__select1stIS4_iEESt4lessIiESaIS4_EE5eraseENS_14__rw_tree_iterIS4_iPS4_RS4_NS_17__rw_rb_tree_nodeIS9_S4_iS6_EEEESG_
//! 0x00557450 _ZN4__rw9__rb_treeIiSt4pairIKi12Val_0056E45CENS_11__select1stIS4_iEESt4lessIiESaIS4_EE8_C_eraseEPNS_17__rw_rb_tree_nodeIS9_S4_iS6_EE
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (map_iC__Nc) picks the colouring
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
struct Val_0056E45C;
extern "C" void sub_main_0056E45C(Val_0056E45C*);
struct Val_0056E45C { int a; ~Val_0056E45C() { sub_main_0056E45C(this); } };
typedef int K; typedef Val_0056E45C V;
typedef std::map<K, V> T;
int map_iC__Nc_N(T::iterator& a, T::iterator& b) { return a != b; }
void map_iC__Nc_c(T& m) { m.clear(); }
