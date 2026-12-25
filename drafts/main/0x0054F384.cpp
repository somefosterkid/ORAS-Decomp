//@flags: fpreg
//! 0x0054F384 _ZN4__rw9__rb_treeI2VDS1_NS_7__identIS1_S1_EESt4lessIS1_ESaIS1_EE5eraseENS_14__rw_tree_iterIS1_iPS1_RS1_NS_17__rw_rb_tree_nodeIS6_S1_S1_S3_EEEESD_
//! 0x0054FB20 _ZN4__rw9__rb_treeI2VDS1_NS_7__identIS1_S1_EESt4lessIS1_ESaIS1_EE8_C_eraseEPNS_17__rw_rb_tree_nodeIS6_S1_S1_S3_EE
// rbt: Rogue Wave __rb_tree erase instantiation; the file context (set_V__c) picks the colouring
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
struct VD { virtual ~VD(); int a; };
typedef VD K; typedef VD V;
typedef std::set<K> T;
void set_V__c_c(T& m) { m.clear(); }
