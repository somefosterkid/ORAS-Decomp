//! DllSangoZukan:0x00017DC8 sub_DllSangoZukan_00017DC8
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001DCC8_temp_r0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00017DC8_Arg0.h"

extern "C" void sub_DllSangoZukan_00018464(Unk_sub_DllSangoZukan_00017DC8_Arg0 *self, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllSangoZukan_00018F7C(Unk_sub_DllSangoZukan_00017DC8_Arg0 *self, s32 a1, s32 a2);

extern Unk_DllSangoZukan_Row_0002CBE8 data_DllSangoZukan_0002CBE8[];
extern s32 data_DllSangoZukan_0002CF88[][14];

static __forceinline void Part1(void *val_1, Unk_DllSangoZukan_Row_0002CBE8 *const &rows_1, s32 i_1) { Unk_sub_DllSangoZukan_0001DCC8_temp_r0 * off = ( Unk_sub_DllSangoZukan_0001DCC8_temp_r0 * ) sub_DllSangoZukan_000002E0 ( val_1 , rows_1 [ i_1 ] . m_c ) ; off -> m_b7 = ( u8 ) ( off -> m_b7 & 0xFE ) ; }
extern "C" void sub_DllSangoZukan_00017DC8(Unk_sub_DllSangoZukan_00017DC8_Arg0 *self) {
    s32 (*tbl)[14] = data_DllSangoZukan_0002CF88;
    Unk_DllSangoZukan_Row_0002CBE8 *rows = (Unk_DllSangoZukan_Row_0002CBE8 *)((u8 *)tbl - 0x3A0);
    for (s32 i = 0; i < 10; i++) {
        Part1(self->m_30, rows, i);
        Unk_sub_DllSangoZukan_0001DCC8_temp_r0 *on = (Unk_sub_DllSangoZukan_0001DCC8_temp_r0 *)sub_DllSangoZukan_000002E0(self->m_30, rows[i].m_10);
        on->m_b7 = (u8)((on->m_b7 & 0xFE) | 1);
        s32 index = self->m_1f4 + i;
        if (index < 0 || index >= self->m_1ec) {
            sub_DllSangoZukan_00018464(self, rows[i].m_0, tbl[i][0], 0);
        } else {
            sub_DllSangoZukan_00018464(self, rows[i].m_0, tbl[i][0], 1);
            if (index == 0) {
                sub_DllSangoZukan_00018F7C(self, rows[i].m_10, self->m_7c[self->m_54].m_0);
            } else {
                s32 arg1_2 = self->m_7c[self->m_54].m_8 + (index - 1);
                sub_DllSangoZukan_00018F7C(self, rows[i].m_10, arg1_2);
            }
        }
    }
}
