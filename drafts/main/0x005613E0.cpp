//@flags: fpreg
//! 0x005613E0 _ZN4__rw9__rb_treeIiSt4pairIKi24Unk_main_vtable_005DA894ENS_11__select1stIS4_iEESt4lessIiESaIS4_EE5eraseENS_14__rw_tree_iterIS4_iPS4_RS4_NS_17__rw_rb_tree_nodeIS9_S4_iS6_EEEE
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (map_iX__Ee__fpreg) picks the colouring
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
#include "Unk_main_vtable_005DA894.h"
typedef int K; typedef Unk_main_vtable_005DA894 V;
typedef std::map<K, V> T;
int map_iX__Ee__fpreg_E(T::iterator& a, T::iterator& b) { return a == b; }
void map_iX__Ee__fpreg_e(T& m, T::iterator it) { m.erase(it); }
