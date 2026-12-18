//@flags: fpreg
//! 0x00568310 _ZN4__rw9__rb_treeItSt4pairIKtP3FooENS_11__select1stIS5_tEESt4lessItEN2rw9GameAllocIS5_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S5_tS7_EESG_RKS5_
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <algorithm>
#include <string>
#include <new>
#include "types.h"
#include "rw/rbt_keytypes.h"
#include "rw/GameAlloc.h"
typedef u16 K; typedef Foo* V;
typedef std::map<K, V, std::less<K>, rw::GameAlloc<std::pair<const K, V> > > T;
void mapa_hp_1(T& m, T::iterator it) { m.erase(it); }
void mapa_hp_2(T& m, const K& k) { m.erase(k); }
void mapa_hp_3(T& m) { m.clear(); }
void mapa_hp_4(T& m, const K& k, const V& v) { m[k] = v; }
int mapa_hp_5(T& m, const K& k) { return m.find(k) == m.end(); }
void mapa_hp_6(T& m, const K& k, const V& v) { m.insert(T::value_type(k, v)); }
int mapa_hp_7(T& m, const K& k) { return m.count(k); }
void mapa_hp_8(T& d, const T& s) { d = s; }
void mapa_hp_9(T* p) { p->~T(); }
void mapa_hp_10(T& m, T::iterator a, T::iterator b) { m.erase(a, b); }
void mapa_hp_11(T& m, const K& k, const V& v) { m.insert(m.begin(), T::value_type(k, v)); }
int mapa_hp_12(T& m, const K& k) { return m.lower_bound(k) == m.upper_bound(k); }
void mapa_hp_13(void* p, const T& s) { new (p) T(s); }
