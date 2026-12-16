#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/Unk_main_Table58BB0C.h"

extern "C" void *sub_main_004C4DE0(s32 a, s32 b);
extern "C" s32 sub_main_00371EB4(void *h, s32 idx, s32 kind, s32 one, u32 b, u32 a);

//! 0x00344608 sub_main_00344608
extern "C" void sub_main_00344608(s32 arg0)
{
    void *h = sub_main_004C4DE0(arg0, 0);
    s32 a = 0, b = 0, c = 0, d = 0, e = 0;
    u32 i = 0;
    do {
        u32 r5 = data_0058BB0C.m_rows[i].m_0;
        if (data_0058BB0C.m_rows[i].m_14 == -1) {
            a += 1; b += 1; c += 1; d += 1; e += 1;
        } else {
            u32 *c4 = data_0058BB0C.m_c4;
            u32 r6 = c4[i];
            a += sub_main_00371EB4(h, i + 8, 5, 1, r6, r5);
            b += sub_main_00371EB4(h, i + 0x22, 1, 1, r6, r5);
            c += sub_main_00371EB4(h, i + 0x3c, 7, 1, r6, r5);
            d += sub_main_00371EB4(h, i + 0x56, 0, 1, r6, r5);
            e += sub_main_00371EB4(h, i + 0x70, 4, 1, r6, r5);
        }
        i++;
    } while (i < 7);
    if (a == 7 && b == 7) {
        if (c == 7 && d == 7 && e == 7) return;
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
