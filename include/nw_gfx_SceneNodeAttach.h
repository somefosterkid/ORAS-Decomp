// nw::gfx scene node: attaching a child. Apart from nw_gfx_SceneNode_g6t888.h because the append needs placement new.
#ifndef NW_GFX_SCENENODEATTACH_H
#define NW_GFX_SCENENODEATTACH_H
#include "types.h"
#include <new>
#include "nw_gfx_SceneNode_g6t888.h"

extern "C" bool sub_main_004B9D54(nw::gfx::SceneNode *node, nw::gfx::SceneNode *child);

namespace nw { namespace gfx {

// attach a child to a scene node (g6t3905: code.bin 0x0031C5B4, inlined into 0x002EAD58): never one that is above the
// node, never one that has a parent
__forceinline bool IsBelowNode(SceneNode *self, SceneNode *child) {
    SceneNode *parent = self->m_Parent;
    if (parent == 0) return false;
    if (parent == child) return true;
    return sub_main_004B9D54(parent, child);
}
// the child by value: 0x0031C5B4 keeps it in its own register only so
template <typename T> __forceinline bool AppendElement(nw::ut::AllocMoveArray<T> *array, T value) {
    return nw::ut::AppendInlined(array, value);
}
__forceinline bool AppendChildNode(SceneNodeChildren *list, SceneNode *child) {
    if (child->m_Parent != 0) return false;
    bool ok = AppendElement(&list->m_Array, child);
    if (ok) child->m_Parent = list->m_Owner;
    return ok;
}
__forceinline bool AttachNode(SceneNode *self, SceneNode *child) {
    if (IsBelowNode(self, child)) return false;
    return AppendChildNode(&self->m_Children, child);
}

} }
#endif
