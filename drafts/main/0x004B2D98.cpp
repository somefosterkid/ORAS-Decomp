//@flags: fpreg
//! 0x004B2D98 sub_main_004B2D98
#include "types.h"
#include "nw_gfx_SceneBuilder.h"
#include "nw_gfx_ResPtr.h"

// kept for its caller
// one node of a scene resource for nw::gfx's scene builder: size or object, by the resource's type word (names are ours)

using namespace nw::gfx;
using nw::os::MemorySizeCalculator;
using nw::os::IAllocator;

typedef ResPtrIterator<ResSceneNodeData> ChildIterator;
static __forceinline ChildIterator ChildrenBegin(const ResSceneNode &node) {
    return ChildIterator(ResOffsetReadRef<s32>(&node.m_Data->m_ChildrenOffset).m_Data);
}
static __forceinline ChildIterator ChildrenEnd(ResSceneNode node) {
    return ChildrenBegin(node) + node.m_Data->m_ChildrenCount;
}

extern "C" void sub_main_004B2D98(SceneBuilder *builder, MemorySizeCalculator *calculator, MemorySizeCalculator *deviceCalculator,
    SceneNode *parent, ResSceneNode resource, IAllocator *allocator, IAllocator *deviceAllocator, bool calculateSize) {
    IAllocator *allocator_c = allocator;
    if (!(resource.IsValid())) {
        return;
    }
    const ResSceneNode node(resource);
    ChildIterator it = ChildrenBegin(node);
    if (it != ChildrenEnd(node)) {
    } else {
        return;
    }
    for (;;) {
        if (calculateSize) {
            sub_main_004B2EB4(builder, calculator, deviceCalculator, 0, resource, 0, 0, true, true);
        } else {
            sub_main_004B2EB4(builder, 0, 0, parent, ResSceneNode((*it).m_Data), allocator_c, deviceAllocator, true, false);
        }
        ++it;
        if (it != ChildrenEnd(node)) {
            continue;
        }
        break;
    }
}

