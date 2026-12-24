#ifndef INCLUDE_MAIN_UNK_SCENENODEATTACH_H
#define INCLUDE_MAIN_UNK_SCENENODEATTACH_H

#include "main/Unk_Obj17C.h"

// Scene node child insertion, shared by the node factory functions (0x002EB558, 0x002EBFE4, 0x002F7B3C, 0x002F9B54,
// 0x0030CA3C). Names are guesses.

// non-zero when the second node is above the first one
extern "C" s32 sub_main_004B9D54(Unk_Obj17CBase *node, Unk_Obj17CBase *other);

template <typename T>
inline bool ReserveNodes(Unk_NodeArray<T> &a, s32 n) {
    if ((s32)(a.m_word & 0x3fffffff) >= n) return true;
    if (a.m_heap == 0 || (a.m_word & 0xc0000000) != 0x40000000) return false;
    T *buf = static_cast<T *>(a.m_heap->Alloc(n * sizeof(T), 0x20));
    if (buf == 0) return false;
    s32 count = 0;
    T *src = a.m_begin;
    T *last = a.m_end;
    if (src != last) {
        T *dst = buf;
        do {
            new (dst) T(*src);
            ++src;
            ++dst;
        } while (src != last);
        count = a.m_end - a.m_begin;
    }
    if (a.m_begin) a.m_heap->Free(a.m_begin);
    a.m_end = buf + count;
    a.m_begin = buf;
    a.m_word = (a.m_word & 0xc0000000) | n;
    return true;
}

template <typename T>
inline bool PushBackNode(Unk_NodeArray<T> &a, const T &value) {
    s32 capacity = a.m_word & 0x3fffffff;
    if (a.m_end - a.m_begin >= capacity) {
        if (!ReserveNodes(a, capacity ? capacity * 2 : 1)) return false;
    }
    new (a.m_end) T(value);
    ++a.m_end;
    return true;
}

inline bool IsRelatedNode(const Unk_Obj17CBase *node, Unk_Obj17CBase *other) {
    return node->m_parent != 0 && (node->m_parent == other || sub_main_004B9D54(node->m_parent, other) != 0);
}

inline bool AttachChildNode(Unk_Obj17CBase *node, Unk_Obj17CBase *child) {
    if (IsRelatedNode(node, child)) return false;
    if (child->m_parent) return false;
    bool attached = PushBackNode(node->m_children, child);
    if (attached) child->m_parent = node->m_childOwner;
    return attached;
}

#endif
