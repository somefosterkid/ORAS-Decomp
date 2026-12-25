#ifndef INCLUDE_MAIN_UNK_VERTEXLIGHT_002EB558_H
#define INCLUDE_MAIN_UNK_VERTEXLIGHT_002EB558_H
#include "types.h"
#include "main/Unk_Heap.h"
#include "main/Unk_Obj17C.h"
#include <new>

struct Unk_SceneNode_002EB558;

// growable pointer array: the low 30 bits of m_word are the capacity, the top 2 bits the kind
struct Unk_NodeArray_002EB558 {
    Unk_Heap *m_heap;
    Unk_SceneNode_002EB558 **m_begin;
    Unk_SceneNode_002EB558 **m_end;
    u32 m_word;

    s32 Size() const { return m_end - m_begin; }
    s32 Capacity() const { return m_word & 0x3fffffff; }

    bool Reserve(s32 n) {
        if (Capacity() >= n) return true;
        if (m_heap == 0 || (m_word & 0xc0000000) != 0x40000000) return false;
        Unk_SceneNode_002EB558 **buf =
            static_cast<Unk_SceneNode_002EB558 **>(m_heap->Alloc(n * sizeof(Unk_SceneNode_002EB558 *), 0x20));
        if (buf == 0) return false;
        s32 count = 0;
        Unk_SceneNode_002EB558 **src = m_begin;
        Unk_SceneNode_002EB558 **last = m_end;
        if (src != last) {
            Unk_SceneNode_002EB558 **dst = buf;
            do {
                new (dst) (Unk_SceneNode_002EB558 *)(*src);
                ++src;
                ++dst;
            } while (src != last);
            count = Size();
        }
        if (m_begin) m_heap->Free(m_begin);
        m_end = buf + count;
        m_begin = buf;
        m_word = (m_word & 0xc0000000) | n;
        return true;
    }

    bool PushBack(Unk_SceneNode_002EB558 *const &node) {
        s32 capacity = Capacity();
        if (Size() >= capacity) {
            if (!Reserve(capacity ? capacity * 2 : 1)) return false;
        }
        new (m_end) (Unk_SceneNode_002EB558 *)(node);
        ++m_end;
        return true;
    }
};

extern "C" s32 sub_main_004B9D54(Unk_SceneNode_002EB558 *node, Unk_SceneNode_002EB558 *other);

struct Unk_SceneNode_002EB558 {
    Unk_SceneNode_002EB558(Unk_Heap *heap, Unk_Block0D0 *src, u32 arg);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 Initialize(Unk_Heap *heap);  // +0x24

    u32 m_4;
    Unk_Block0D0 *m_8;
    Unk_SceneNode_002EB558 *m_c;
    Unk_SceneNode_002EB558 *m_10;
    Unk_NodeArray_002EB558 m_14;
    u8 m_24[0x124];

    bool IsRelated(Unk_SceneNode_002EB558 *other) const {
        return m_c != 0 && (m_c == other || sub_main_004B9D54(m_c, other) != 0);
    }

    bool AttachChild(Unk_SceneNode_002EB558 *child) {
        if (IsRelated(child)) return false;
        if (child->m_c) return false;
        bool attached = m_14.PushBack(child);
        if (attached) child->m_c = m_10;
        return attached;
    }
};

struct Unk_Float3_002EB558 {
    f32 x, y, z;
};

struct Unk_ResVertexLight_002EB558 : Unk_Block0D0 {
    u8 m_d0[0xc];
    Unk_Float3_002EB558 m_dc;
};

#endif
