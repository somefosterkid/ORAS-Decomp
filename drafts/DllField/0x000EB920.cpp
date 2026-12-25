//@flags: fpreg
//! DllField:0x000EB920 _ZN4__rw9__rb_treeIiiNS_7__identIiiEESt4lessIiESaIiEE5eraseENS_14__rw_tree_iterIiiPiRiNS_17__rw_rb_tree_nodeIS5_iiS2_EEEESC_
//! DllField:0x000EC08C _ZN4__rw9__rb_treeIiiNS_7__identIiiEESt4lessIiESaIiEE8_C_eraseEPNS_17__rw_rb_tree_nodeIS5_iiS2_EE
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (set_i__r) picks the colouring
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
typedef std::set<K> T;
void set_i__r_r(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
