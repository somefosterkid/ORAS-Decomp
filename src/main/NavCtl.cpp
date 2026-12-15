#include <stddef.h>
#include "Unk_NavPanel.h"

u32 sub_004C810C(u32 a, u32 b);
u32 sub_004C77AC();
u32 sub_004C77D4(u32 a);
void sub_004C5D84(Unk_NavHost* h, u32 id, Unk_NavPanel** a, u32* b);
void sub_0044FC88(u32 a, u32 b, s32 c, u32 d);

static inline u8* CellBase(Unk_NavPanel* p, u32 i)
{
    if (!(p->m_14 * p->m_18 > i)) {
        sub_00126174(0, 0, 0);
    }
    return (u8*)p->m_20;
}

static inline void LinkAt(Unk_NavPanel*& n, u8*& base, int i)
{
    n = *(Unk_NavPanel**)(&base[0x18 + i * 28]);
}

//! 0x00355E28 Unk_NavCtl::Enter
void Unk_NavCtl::Enter()
{
    Unk_NavPanel* p = m_0c;
    int i = p->m_2c;
    Unk_NavPanel* q = p;
    Unk_NavPanel* r = q;
    u8* base = CellBase(r, i);
    Unk_NavPanel* n;
    LinkAt(n, base, i);
    if (n) {
        n->m_33 = 1;
        m_0c = n;
        n->m_30 = 0;
        m_0c->m_32 = 0;
        m_25 = 1;
    }
}
