#include "proto/sub_004C9138.h"
#include "main/UnkSmallHelpers3.h"

u32 sub_004C5410(void*);
void sub_00361A10(void*, u32, u32, u32);
void sub_0014A134(void*, void*);

//! code.bin:0x0033CB08 sub_0033CB08
bool sub_0033CB08(Unk_Owner10* p, u32 i) {
    return sub_004C5410(p->m_10) == data_00580400[i].m_0;
}

//! code.bin:0x0033C7B0 sub_0033C7B0
void sub_0033C7B0(Unk_Owner5C* p, u32 i, u32 a) {
    u32 v = data_0057C21C[i].m_c;
    if (v != 0xFFFF) sub_00361A10(p->m_5c, 0, v, a);
}

// 0x00337A60 left: the game loads m_3c first (8-10 words off in 5 forms)

//! code.bin:0x003471BC sub_003471BC
void sub_003471BC(Unk_Owner10b* p, u32 flag) {
    if (p->m_10) {
        Unk_Pane* pane = static_cast<Unk_Pane*>(sub_004C9138(p->m_10, 0));
        pane->m_b7 = (pane->m_b7 & 0xFE) | flag;
    }
}

//! code.bin:0x0032EDF4 sub_0032EDF4
void sub_0032EDF4(Unk_Virt24* p, u8 v) {
    p->m_99 = v;
    if (p->m_10) sub_0014A134(p->m_10, p);
    p->vf9();
}
