//@flags: O2
//! 0x00394D5C sub_main_00394D5C
#include "types.h"
#include <new>
#include "HeapNew.h"
#include "Unk_main_vtable_005DDC08.h"
#include "main/Unk_sub_main_004922CC.h"

extern "C" s32 sub_main_00164A34(void *buffer);

__forceinline Unk_main_vtable_005DDC08::Unk_main_vtable_005DDC08()
{
    ClearAll();
}

inline void Unk_main_vtable_005DDC08::ClearAll()
{
    m_4 = 0;
    for (s32 i = 0; i < 3; i++) ClearSlot(i);
    m_buffer40 = 0;
}

inline void Unk_main_vtable_005DDC08::ClearSlot(s32 i)
{
    Unk_main_vtable_005DDC08_Slot &s = m_slot[i];
    s.m_handle = 0;
    s.m_4 = 0;
    s.m_8 = 0;
    s.m_c = 0;
}

static __forceinline void *Alloc(u32 size, Unk_main_Heap *heap)
{
    return sub_0012BB30(heap, size, heap->vf7(), 1);
}

static __forceinline void SetDesc(Unk_Desc_004922CC &d, s32 id, s16 w, s16 h, u8 fmt, u8 mips)
{
    d.m_0 = id;
    d.m_4 = w;
    d.m_6 = h;
    d.m_8 = fmt;
    d.m_9 = mips;
}

extern "C" Unk_main_vtable_005DDC08 *sub_main_00394D5C(Unk_Owner_004922CC *owner, u32 a2, void *image)
{
    Unk_Owner_004922CC * h5 = owner;
    void * h2 = image;
    Unk_Desc_004922CC desc;
    SetDesc(desc, sub_main_00164A34(h2), 8, 8, 0xA, 1);
    u32 h0 = a2;
    Unk_Owner_004922CC * h1 = owner;
    Unk_main_vtable_005DDC08 *obj = new (Alloc(sizeof(Unk_main_vtable_005DDC08), h1->m_4)) Unk_main_vtable_005DDC08;
    h1 = h5;
    obj->vf2(h1, h0);
    obj->vf4(&desc);
    Unk_main_vtable_005DDC08 * h4 = obj;
    return h4;
}
