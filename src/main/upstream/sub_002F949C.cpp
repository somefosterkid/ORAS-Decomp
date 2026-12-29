// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_002F949C.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"
#include "nw_gfx_SceneTraverser.h"

//! 0x002F949C sub_002F949C
extern "C" nw::gfx::SceneTraverser *sub_002F949C(void *, nw::os::IAllocator *allocator) {
    return new (allocator) nw::gfx::SceneTraverser(allocator);
}
