//@flags: fpreg
//! 0x00188A88 _ZN4__rw9__rb_treeI24Unk_main_vtable_005DA894St4pairIKS1_S1_ENS_11__select1stIS4_S1_EESt4lessIS1_ESaIS4_EE5eraseENS_14__rw_tree_iterIS4_iPS4_RS4_NS_17__rw_rb_tree_nodeIS9_S4_S1_S6_EEEESG_
//! 0x0018D070 _ZN4__rw9__rb_treeI24Unk_main_vtable_005DA894St4pairIKS1_S1_ENS_11__select1stIS4_S1_EESt4lessIS1_ESaIS4_EE8_C_eraseEPNS_17__rw_rb_tree_nodeIS9_S4_S1_S6_EE
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (map_XX__ENc) picks the colouring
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
typedef Unk_main_vtable_005DA894 K; typedef Unk_main_vtable_005DA894 V;
typedef std::map<K, V> T;
int map_XX__ENc_E(T::iterator& a, T::iterator& b) { return a == b; }
int map_XX__ENc_N(T::iterator& a, T::iterator& b) { return a != b; }
void map_XX__ENc_c(T& m) { m.clear(); }
