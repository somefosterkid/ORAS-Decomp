#ifndef INCLUDE_MAIN_UNK_SCENENODEATTACH_H
#define INCLUDE_MAIN_UNK_SCENENODEATTACH_H

#include "main/Unk_Obj17C.h"

// Scene node child insertion, shared by the node factory functions (0x002EB558, 0x002EBFE4, 0x002F7B3C, 0x002F9B54,
// 0x0030CA3C). Names are guesses.

// non-zero when the second node is above the first one
extern "C" s32 sub_main_004B9D54(Unk_Obj17CBase *node, Unk_Obj17CBase *other);

// The array code is the inlined append of nw_ut_AllocMoveArray_g6t881.h (GrowInlined, AppendInlined) on Unk_NodeArray
// (g6t3905: the parent, the capacity and the copy range are read the way the game reads them).
template <typename T> inline void CopyNodes(T *from, T *end, T *to) {
    if (from != end) {
        do {
            new (to) T(*from);
            ++from;
            ++to;
        } while (from != end);
    }
}
inline void SetNodeCapacity(u32 &word, s32 capacity) {
    word = (word & 0xc0000000) | capacity;
}
__forceinline void *AllocNodes(Unk_Heap *heap, s32 size) {
    return heap->Alloc(size, 0x20);
}
template <typename T>
__forceinline bool ReserveNodes(Unk_NodeArray<T> &a, s32 n) {
    if ((s32)(a.m_word & 0x3fffffff) >= n) return true;
    if (a.m_heap == 0 || (a.m_word & 0xc0000000) != 0x40000000) return false;
    T *buf = static_cast<T *>(AllocNodes(a.m_heap, n * sizeof(T)));
    if (buf == 0) return false;
    s32 count = 0;
    if (a.m_begin != a.m_end) {
        CopyNodes(a.m_begin, a.m_end, buf);
        count = a.m_end - a.m_begin;
    }
    if (a.m_begin) a.m_heap->Free(a.m_begin);
    a.m_end = buf + count;
    a.m_begin = buf;
    SetNodeCapacity(a.m_word, n);
    return true;
}

template <typename T>
__forceinline bool PushBackNode(Unk_NodeArray<T> &a, const T &value) {
    bool ok = true;
    s32 capacity = a.m_word & 0x3fffffff;
    if (!(capacity > a.m_end - a.m_begin)) {
        ok = ReserveNodes(a, capacity != 0 ? capacity * 2 : 1);
    }
    if (ok) {
        T *slot = a.m_end;
        if (slot != 0) *slot = value;
        a.m_end = a.m_end + 1;
    }
    return ok;
}

__forceinline bool IsRelatedNode(const Unk_Obj17CBase *node, Unk_Obj17CBase *other) {
    Unk_Obj17CBase *parent = node->m_parent;
    if (parent == 0) return false;
    if (parent == other) return true;
    return sub_main_004B9D54(parent, other) != 0;
}

__forceinline bool AddChildNode(Unk_Obj17CBase *node, Unk_Obj17CBase *child) {
    if (child->m_parent != 0) return false;
    bool attached = PushBackNode(node->m_children, child);
    if (attached) child->m_parent = node->m_childOwner;
    return attached;
}

__forceinline bool AttachChildNode(Unk_Obj17CBase *node, Unk_Obj17CBase *child) {
    if (IsRelatedNode(node, child)) return false;
    return AddChildNode(node, child);
}

#endif
