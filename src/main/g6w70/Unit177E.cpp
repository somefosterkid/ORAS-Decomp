#include "types.h"
#include "Unk_Link.h"
#include "Unk_DList.h"
#include "Unk_OffsetPack.h"
#include "Unk_Blob194.h"
#include "Unk_Tagged.h"
#include "Unk_TagOffsetPair.h"

//! 0x0018CCE4 f_main_0018CCE4
Unk_Link* f_main_0018CCE4(Unk_Link** p)
{
    Unk_Link* cur = *p;
    if (cur)
        *p = cur->m_next;
    return cur;
}

//! 0x0017A828 f_main_0017A828
Unk_DNode* f_main_0017A828(Unk_DList* list, Unk_DNode* n)
{
    Unk_DNode* a = n->m_prev;
    Unk_DNode* b = n->m_next;
    a->m_next = b;
    b->m_prev = a;
    list->m_count--;
    n->m_prev = 0;
    n->m_next = 0;
    return a;
}

//! 0x0017CECC _ZNK14Unk_OffsetPack4FindEj
void* Unk_OffsetPack::Find(u32 id) const
{
    const u8* b = (const u8*)this + m_hdrOff;
    id &= 0xFFFFFF;
    const Unk_OffsetTableHdr* h = (const Unk_OffsetTableHdr*)b;
    if (h->m_count <= id)
        return 0;
    return (void*)(b + h->m_e[id].m_off);
}

void* sub_00145334(void* dst, const void* src, u32 n);

//! 0x0017D104 f_main_0017D104
void f_main_0017D104(const Unk_Blob194* src, Unk_Blob194* dst)
{
    sub_00145334(dst->m_body, src->m_body, sizeof(src->m_body));
    dst->m_tag = src->m_tag;
}

//! 0x0017CF60 f_main_0017CF60
void* f_main_0017CF60(Unk_Tagged* p)
{
    switch (p->m_tag) {
    case 0:
        return 0;
    case 0x220C:
        return 0;
    case 0x220D:
        return (u8*)p + p->m_off;
    }
    return 0;
}


//! 0x001822C4 f_main_001822C4
void* f_main_001822C4(Unk_TagOffsetPair* p)
{
    Unk_TagOffset* e;
    if (p->m_a.m_tag == 0x6800)
        e = &p->m_a;
    else if (p->m_b.m_tag == 0x6800)
        e = &p->m_b;
    else
        e = 0;
    return (u8*)p + e->m_off;
}

#include "Unk_Lerp.h"

//! 0x001822F0 _ZNK8Unk_Lerp5ValueEv
f32 Unk_Lerp::Value() const
{
    s32 s = m_step;
    s32 t = m_total;
    f32 to = m_to;
    if (s < t) {
        f32 from = m_from;
        f32 d = to - from;
        return d * (f32)s / (f32)t + from;
    }
    return to;
}

//! 0x0017CE74 f_main_0017CE74
s32 f_main_0017CE74(Unk_TagOffsetPair* p)
{
    u32 k = 0x6801;
    u32 t = p->m_a.m_tag;
    Unk_TagOffset* e;
    if (t == k)
        e = &p->m_a;
    else if (p->m_b.m_tag == k)
        e = &p->m_b;
    else
        e = 0;
    return e->m_off;
}

//! 0x0017CE40 f_main_0017CE40
void* f_main_0017CE40(Unk_TagOffsetPair* p)
{
    u32 k = 0x6801;
    u32 t = p->m_a.m_tag;
    Unk_TagOffset* e;
    if (t == k)
        e = &p->m_a;
    else if (p->m_b.m_tag == k)
        e = &p->m_b;
    else
        e = 0;
    return (u8*)p + e->m_off;
}
