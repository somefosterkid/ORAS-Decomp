//! 0x00182C30 _ZN4__rw9__rb_treeIiSt4pairIKiiENS_11__select1stIS3_iEESt4lessIiESaIS3_EE5eraseENS_14__rw_tree_iterIS3_iPS3_RS3_NS_17__rw_rb_tree_nodeIS8_S3_iS5_EEEE
// the armcc Rogue Wave std::map erase(iterator) (toolchain <map>, __rw::__rb_tree::erase: unlink + rebalance,
// node to the tree's free list). The code does not depend on the key/value types (int/int here is a guess: set<int>,
// map<u32, Foo*>, map<int, Big> compile to the same 1628 bytes); 10 copies in the game (3 game rows, 7 sdk rows).
// Remaining difference is register colouring only (r5-r8), which armcc picks from what else the file instantiates
// (with a find() in the file: 127 words; without: 142).
#include <map>
typedef std::map<int, int> IntMap;
void IntMapErase(IntMap& m, IntMap::iterator it) { m.erase(it); }
int IntMapLacks(IntMap& m, int k) { return m.find(k) == m.end(); }
