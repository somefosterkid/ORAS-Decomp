#include "main/UnkSmallHelpers2.h"

void sub_0032F224(void*, f32);
void sub_00361410(void*, u32, u32, u32, u32);
void sub_0015EBB0(void*, u32, u32);
u32 sub_004C4344();
void sub_0046FD04(void*, u32, u32);
void sub_0014EA9C(u32, u32, u32);
extern f32 data_005BC1F4;

//! code.bin:0x0032F300 sub_0032F300
void sub_0032F300(Unk_Sq14* p, s32 a) {
    p->m_14 = (u16)(((a + 1) * (a + 1)) / 4);
}

//! code.bin:0x0033CAE8 sub_0033CAE8
void sub_0033CAE8(Unk_Timer5C* p, u32 a) {
    sub_00361410(p->m_5c, 0, a, 1, 1);
}

//! code.bin:0x00341D04 sub_00341D04
void sub_00341D04(Unk_Holder109C* p, u32 a) {
    if (p->m_109c) p->m_109c->vf4(a);
}

//! code.bin:0x0034DDE4 sub_0034DDE4
s32 sub_0034DDE4(Unk_Index1C* p) {
    return data_005F3DC0[p->m_1c].m_19;
}

//! code.bin:0x0034D2E0 sub_0034D2E0
void sub_0034D2E0(Unk_Ptr0C* p) {
    if (p->m_c) sub_0015EBB0(p->m_c, p->m_10 << 2, 0xFF);
}

//! code.bin:0x0033986C sub_0033986C
bool sub_0033986C(Unk_Ptr8* p) {
    u32 v = sub_004C4344();
    if (v != 0xFFFF) {
        p->m_8->m_2 = v;
        return true;
    }
    return false;
}

//! code.bin:0x0034A6A8 sub_0034A6A8
void sub_0034A6A8(Unk_Ptr14* p, u8 flag) {
    if (p->m_14) sub_0046FD04(p->m_14, flag, 1);
    p->m_18 = flag;
}

// 0x0033E350 left: the game stores the float before the u16, we emit the u16 first (3 orders tried)

void sub_0034D964(Unk_Index1C*, u32, u32);

//! code.bin:0x0034D87C sub_0034D87C
void sub_0034D87C(Unk_Index1C* p) {
    u32 v = data_005F3DC0[p->m_1c].m_0->m_8;
    if (v != 0x8B) sub_0034D964(p, v, 0);
}

//! code.bin:0x0034EBAC sub_0034EBAC
void sub_0034EBAC(Unk_Index1C* p) {
    u32 v = data_005F3DC0[p->m_1c].m_0->m_8;
    if (v != 0x8B) sub_0034D964(p, v, 1);
}
