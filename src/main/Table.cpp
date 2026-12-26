//@flags: fpreg
//~ 0x0045C4D0 sub_main_0045C4D0
#include "types.h"
#include "main/Unk_0045C4D0.h"
#include "proto/sub_00145334.h"
extern "C" void sub_0014EA9C(s32, s32, s32);

extern "C" void sub_main_0045C4D0(Unk_0045C4D0_Table *table, u32 index, Unk_0045C4D0_Target *out) {
    if (index < 32) {
        if (table->m_entries[index].m_flags & 1) {
            const Unk_0045C4D0_Entry *e = &table->m_entries[index];  // needed for the match
            out->m_flags = e->m_flags;
            out->m_0C[0] = e->m_04[0];
            out->m_0C[1] = e->m_04[1];
            out->m_0C[2] = e->m_04[2];
            out->m_0C[3] = e->m_04[3];
            out->m_0C[4] = e->m_04[4];
            out->m_0C[5] = e->m_04[5];
            out->m_0C[6] = e->m_04[6];
            out->m_0C[7] = e->m_04[7];
            out->m_1C = e->m_14;
            out->m_34 = e->m_14;
            out->m_28 = e->m_20;
            out->m_40 = e->m_20;
            out->m_4C[0] = e->m_2C[0];
            out->m_4C[1] = e->m_2C[1];
            out->m_4C[2] = e->m_2C[2];
            out->m_58 = e->m_32;
            out->m_59 = e->m_33;
            out->m_5A[0] = e->m_34[0];
            out->m_5A[1] = e->m_34[1];
            out->m_5A[2] = e->m_34[2];
            out->m_5A[3] = e->m_34[3];
            out->m_64 = e->m_3C;
            out->m_84 = e->m_5C;
            out->m_BC = e->m_68;
            out->m_DC = e->m_88;
            out->m_90 = e->m_68;
            out->m_B0 = e->m_88;
            out->m_148 = e->m_94;
            out->m_150 = e->m_99;
            out->m_151 = e->m_9A;
            out->m_152 = e->m_9B;
            sub_00145334(out->m_9A0, e->m_9C, sizeof(e->m_9C));
            out->m_8CC = e->m_E8;
            out->m_8EC = e->m_F8;
            u32 flags = out->m_flags | 1;
            out->m_flags = flags;
            if (flags & 2) {
                out->m_A1C = 1;
                out->m_08 |= 4 | 1;
            } else {
                out->m_A1C = 1;
            }
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}
