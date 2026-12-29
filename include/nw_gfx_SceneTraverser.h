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
    explicit SceneTraverser(os::IAllocator *allocator) : m_Allocator(allocator), m_Lists(0) {}
    static void *operator new(size_t size, os::IAllocator *allocator) throw() { return allocator->Alloc(size, 4); }
    virtual ~SceneTraverser();
    os::IAllocator *m_Allocator;  // +0x04
    SceneNodeLists *m_Lists;   // +0x08
};

} }

// the out-of-line appends (instantiations of nw::ut::PushBackRef)
extern "C" bool sub_main_00541374(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value);
extern "C" bool sub_main_00541170(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value);
extern "C" bool sub_main_0054104C(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value);

namespace nw { namespace gfx {

// The visits (code.bin 0x002F86EC .. 0x002F94DC) append the node to the list of every node, to the lists of its
// classes and, when it has an animation binding, to the animatable nodes. The appends to one of the lists are inlined
// (GrowNodes, StoreNode, PushNode), the others call the instances above. Every helper takes the node by value: armcc
// gives each copy its own stack word, so the number of levels sets the place of the copies in the game's frame.
template <int N> __forceinline bool GrowNodes(SceneNodeLists *lists, s32 capacity) {
    if (lists->m_Arrays[N].Capacity() >= capacity) {
        return true;
    }
    if (lists->m_Arrays[N].m_Allocator == 0 ||
        (lists->m_Arrays[N].m_Size.m_Word & 0xC0000000) != (static_cast<u32>(nw::ut::ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    SceneNode **elements = static_cast<SceneNode **>(lists->m_Arrays[N].m_Allocator->Alloc(sizeof(SceneNode *) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (lists->m_Arrays[N].m_Elements != lists->m_Arrays[N].m_End) {
        nw::ut::CopyRange(lists->m_Arrays[N].m_Elements, lists->m_Arrays[N].m_End, elements);
        size = static_cast<s32>(lists->m_Arrays[N].End() - lists->m_Arrays[N].Begin());
    }
    if (lists->m_Arrays[N].m_Elements != 0) {
        lists->m_Arrays[N].m_Allocator->Free(lists->m_Arrays[N].m_Elements);
    }
    lists->m_Arrays[N].m_End = elements + size;
    lists->m_Arrays[N].m_Elements = elements;
    SceneNodeArray::SetCapacityBits(lists->m_Arrays[N].m_Size.m_Word, capacity);
    return true;
}
template <int N> __forceinline void StoreNode(SceneNodeLists *lists, SceneNode *node) {
    bool ok = true;
    s32 capacity = lists->m_Arrays[N].Capacity();
    if (!(capacity > static_cast<s32>(lists->m_Arrays[N].m_End - lists->m_Arrays[N].m_Elements))) {
        ok = GrowNodes<N>(lists, capacity != 0 ? capacity * 2 : 1);
    }
    if (ok) {
        SceneNode **slot = lists->m_Arrays[N].m_End;
        if (slot != 0) {
            *slot = node;
        }
        ++lists->m_Arrays[N].m_End;
    }
}
template <int N> __forceinline void PushNode(SceneNodeLists *lists, SceneNode *node) {
    StoreNode<N>(lists, node);
}
__forceinline void PushAllNode(SceneNodeLists *lists, SceneNode *node) {
    sub_main_00541374(&ArrayAt<SceneNodeLists::ALL_NODES>(lists), &node);
}
__forceinline void PushAnimatable(SceneNodeLists *lists, SceneNode *node) {
    if (node->m_AnimBinding.m_Ptr != 0) {
        sub_main_00541374(&lists->m_Arrays[SceneNodeLists::ANIMATABLE_NODES], &node);
    }
}

} }

#endif
