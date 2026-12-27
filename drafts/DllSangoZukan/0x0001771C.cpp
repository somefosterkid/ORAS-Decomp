//! DllSangoZukan:0x0001771C sub_DllSangoZukan_0001771C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_0001771C.h"

extern "C" const s16 data_DllSangoZukan_0002C04C[6][2];

static __forceinline void SetTranslate(Unk_DllSangoZukan_0001771C_Pane *pane, f32 x, const f32 &y, f32 z) {
    pane->m_28 = x;
    pane->m_2c = y;
    pane->m_30 = z;
    pane->m_b7 &= 0xCF;
}

static __forceinline void SetScale(Unk_DllSangoZukan_0001771C_Pane *pane, const f32 &x, const f32 &y) {
    pane->m_40 = x;
    pane->m_44 = y;
    pane->m_b7 &= 0xCF;
}

extern "C" void sub_DllSangoZukan_0001771C(Unk_DllSangoZukan_0001771C *self) {
    Unk_DllSangoZukan_0001771C * self_l = self;
    for (s32 i = 0; i < 6; i++) {
        s16 held1 = data_DllSangoZukan_0002C04C[i][1];
        s32 end_in = ((s32) (held1 + 1));
        for (s32 n = 0, index = data_DllSangoZukan_0002C04C[i][0]; index < end_in; index++, n++) {
            s32 row = n < 80 ? n / 20 : n / 20 + 4;
            s32 col = n % 20;
            s32 startCol = !(row & 1) ? col + 21 : col - 21;
            s32 col_in1 = col;
            self_l->m_b80[index] = col_in1 * 20 - 190;
            f32 h0 = 1.0f;
            s32 startCol_in1 = startCol;
            f32 x = startCol * 20 - 190;
            f32 y = 110 - row * 20;
            self_l->m_16c8[index] = startCol_in1 >= 0 ? -1 : 1;
            SetTranslate(self_l->m_38[index], x, y, 0.0f);
            SetScale(self_l->m_38[index], h0, h0);
        }
    }
}
