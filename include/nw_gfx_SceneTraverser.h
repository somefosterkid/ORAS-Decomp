// nw::gfx::SceneTraverser and the per-class node lists it fills (our name; possibly the
// SceneContext of nw_gfx_SceneContext.h, whose member offsets do not agree with these, so it is kept apart) (code.bin 0x002F7xxx..0x002F9xxx, vtable 0x005DB6F0). The
// layout is the game's: fifteen allocator-first arrays of 0x10 bytes from +0x08 to +0xf7. Each Visit appends its node
// to the arrays of every class level it has. Members are named by offset until the node classes are known.
#ifndef NW_GFX_SCENETRAVERSER_H
#define NW_GFX_SCENETRAVERSER_H
#include "types.h"
#include <new>
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "nw_gfx_SceneNode_g6t888.h"

namespace nw { namespace gfx {

typedef nw::ut::AllocMoveArray<SceneNode *> SceneNodeArray;

class SceneNodeLists {
public:
    enum { ALL_NODES = 0, ANIMATABLE_NODES = 14 };
    u8 m_Pad00[8];
    // +0x08 every visited node; +0xe8 (the last) the nodes with an animation binding; the rest one per class level
    SceneNodeArray m_Arrays[15];
};

template <int N> inline SceneNodeArray &ArrayAt(SceneNodeLists *context) {
    return context->m_Arrays[N];
}

class SceneTraverser {
public:
    virtual ~SceneTraverser();
    u8 m_Pad04[0x08 - 0x04];
    SceneNodeLists *m_Lists;   // +0x08
};

} }

// the out-of-line appends (instantiations of nw::ut::PushBackRef)
extern "C" bool sub_main_00541374(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value);
extern "C" bool sub_main_00541170(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value);
extern "C" bool sub_main_0054104C(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value);

#endif
