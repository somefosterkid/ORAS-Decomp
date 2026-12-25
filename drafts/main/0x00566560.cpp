//@flags: fpreg
//! 0x00566560 _ZN4__rw9__rb_treeI3P16St4pairIKS1_12Val_00205618ENS_11__select1stIS5_S1_EESt4lessIS1_ESaIS5_EE5eraseENS_14__rw_tree_iterIS5_iPS5_RS5_NS_17__rw_rb_tree_nodeISA_S5_S1_S7_EEEE
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (map_rB__Ee__fpreg) picks the colouring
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
struct P16 { int a, b, c, d; };
struct Val_00205618;
extern "C" void sub_main_00205618(Val_00205618*);
struct Val_00205618 { int a; ~Val_00205618() { sub_main_00205618(this); } };
typedef P16 K; typedef Val_00205618 V;
typedef std::map<K, V> T;
int map_rB__Ee__fpreg_E(T::iterator& a, T::iterator& b) { return a == b; }
void map_rB__Ee__fpreg_e(T& m, T::iterator it) { m.erase(it); }
