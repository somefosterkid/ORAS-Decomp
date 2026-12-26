//@flags: fpreg
//! 0x002EAD58 sub_main_002EAD58
#include "types.h"
#include <new>
#include "nw_gfx_SceneNode_g6t888.h"
namespace nw { namespace ut {
__forceinline void *AllocWords(os::IAllocator *allocator, s32 size) { return allocator->Alloc(size, 0x20); }
template <typename T> __forceinline bool GrowX(AllocMoveArray<T> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(AllocWords(array->m_Allocator, sizeof(T) * capacity));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (array->m_Elements != array->m_End) {
        CopyRange(array->m_Elements, array->m_End, elements);
        size = array->Size();
    }
    if (array->m_Elements != 0) {
        array->m_Allocator->Free(array->m_Elements);
    }
    array->m_End = elements + size;
    array->m_Elements = elements;
    AllocMoveArray<T>::SetCapacityBits(array->m_Size.m_Word, capacity);
    return true;
}
template <typename T> __forceinline bool AppendX(AllocMoveArray<T> *array, const T &value) {
    bool ok = true;
    s32 capacity = array->Capacity();
    if (!(capacity > array->Size())) {
        ok = GrowX(array, capacity != 0 ? capacity * 2 : 1);
    }
    if (ok) {
        T *slot = array->m_End;
        if (slot != 0) {
            *slot = value;
        }
        array->m_End = array->m_End + 1;
    }
    return ok;
}
} }
extern "C" bool sub_main_004B9D54(nw::gfx::SceneNode *node, nw::gfx::SceneNode *child);
static __forceinline bool HasAncestor(nw::gfx::SceneNode *self, nw::gfx::SceneNode *child) {
    nw::gfx::SceneNode *parent = self->m_Parent;
    if (parent == 0) return false;
    if (parent == child) return true;
    return sub_main_004B9D54(parent, child);
}
static __forceinline bool Add(nw::gfx::SceneNodeChildren *list, nw::gfx::SceneNode *child) {
    if (child->m_Parent != 0) return false;
    bool ok = nw::ut::AppendX(&list->m_Array, child);
    if (ok) child->m_Parent = list->m_Owner;
    return ok;
}
static __forceinline void Attach(nw::gfx::SceneNode *self, nw::gfx::SceneNode *child) {
    if (!HasAncestor(self, child)) Add(&self->m_Children, child);
}
extern "C" void sub_main_002EAD58(nw::gfx::SceneNode *self, nw::gfx::SceneNode *child) {
    nw::gfx::SceneNode *child_c = child;
    if (child_c->m_Parent != 0) return;
    nw::gfx::ResSceneNodeData *wanted = child_c->m_Res;
    nw::gfx::ResSceneNodeData *res = self->m_Res;
    
    for (s32 i = 0; i < (res->m_ChildrenCount); i++) {
        if (wanted == nw::gfx::ResOffsetRef<nw::gfx::ResPtr<nw::gfx::ResSceneNodeData> >(&res->m_ChildrenOffset).m_Data[i].Ref().m_Data) {
            nw::gfx::SceneNode* a_97 = child_c;
            Attach(self, a_97);
            return;
        }
    }
}
