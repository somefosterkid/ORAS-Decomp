//@flags: fpreg
//! DllTitle:0x0000F9D4 _ZN4__rw9__rb_treeIjSt4pairIKjN6MoLive12MapStreamPtrEENS_11__select1stIS5_jEESt4lessIjENS3_12StdAllocatorIS5_EEE5eraseENS_14__rw_tree_iterIS5_iPS5_RS5_NS_17__rw_rb_tree_nodeISB_S5_jS7_EEEE
#include "DllTitle/MoLiveStdMap.h"

// The toolchain's own std::map erase(iterator), for the movie library's map of streams.
using MoLive::StdStreamMap;

// needed for the match: with the iterators' == compiled first, the inlined ++ in erase gets the game's registers
bool StreamMapHas(StdStreamMap &map, u32 id)
{
    return !(map.find(id) == map.end());
}

void StreamMapErase(StdStreamMap &map, StdStreamMap::iterator at)
{
    map.erase(at);
}
