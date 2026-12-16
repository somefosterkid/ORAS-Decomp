#include "DllField/Unk_DllField_Zone7.h"

extern "C" Unk_DllField_Rec16_7 data_DllField_000FD0D0[3][10];
extern "C" u32 data_DllField_000FD2B0[8][3][10];
extern "C" Unk_DllField_Rec20_7 data_DllField_000FD670[10];
void sub_00361A10(void* a, u32 b, u32 c, u32 d);

// not matched (98w: game spills v and 3 table ptrs to stack, 8 table bases derived from one pointer; permute no gain): DllField:0x0000DEE8 Unk_DllField_Loader7::f_DllField_0000DEE8
void Unk_DllField_Loader7::f_DllField_0000DEE8()
{
    for (u32 v = 0; v < 3; v++) {
        for (u32 i = 0; i < 10; i++) {
            const Unk_DllField_Rec16_7* e = &data_DllField_000FD0D0[v][i];
            u32 a = e->m_00;
            u32 b = e->m_04;
            u32 c = e->m_08;
            sub_00361A10(m_5c, 0, b, 0);
            sub_00361A10(m_5c, 0, a, 0);
            sub_00361A10(m_5c, 0, c, 0);
        }
        const u32* t0 = data_DllField_000FD2B0[0][v];
        const u32* t1 = data_DllField_000FD2B0[1][v];
        const u32* t2 = data_DllField_000FD2B0[2][v];
        const u32* t3 = data_DllField_000FD2B0[3][v];
        const u32* t4 = data_DllField_000FD2B0[4][v];
        const u32* t5 = data_DllField_000FD2B0[5][v];
        const u32* t6 = data_DllField_000FD2B0[6][v];
        const u32* t7 = data_DllField_000FD2B0[7][v];
        for (u32 i = 0; i < 10; i++) {
            sub_00361A10(m_5c, 0, t0[i], 0);
            sub_00361A10(m_5c, 0, t1[i], 0);
            sub_00361A10(m_5c, 0, t4[i], 0);
            sub_00361A10(m_5c, 0, t5[i], 0);
            sub_00361A10(m_5c, 0, t3[i], 0);
            sub_00361A10(m_5c, 0, t2[i], 0);
            sub_00361A10(m_5c, 0, t6[i], 0);
            sub_00361A10(m_5c, 0, t7[i], 0);
        }
    }
    for (u32 i = 0; i < 10; i++) {
        const Unk_DllField_Rec20_7* r = &data_DllField_000FD670[i];
        sub_00361A10(m_5c, 0, r->m_08, 0);
        sub_00361A10(m_5c, 0, r->m_00, 0);
    }
}
