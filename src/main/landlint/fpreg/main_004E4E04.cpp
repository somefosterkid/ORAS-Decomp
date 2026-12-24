//@flags: fpreg
//! 0x004E4E04 sub_main_004E4E04
#include "types.h"
#include "main/Unk_sub_main_004E4E04_Arg0.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_004E4E04(Unk_sub_main_004E4E04_Arg0 *arg0, const u16 *ids, f32 *x, f32 *y, f32 *w, f32 *h) {
    u32 first = 0xFFFFFFFF;
    u32 last = 0xFFFFFFFF;
    u32 width = arg0->m_e * 4;
    u32 count = arg0->m_10 * width * 4;
    for (u32 i = 0; i < count; i++) {
        u16 cell = arg0->m_14[i];
        if (first == 0xFFFFFFFF) {
            for (u32 j = 0; j < 8; j++) {
                if (ids[j] == 0x218)
                    break;
                if (ids[j] == cell)
                    first = i;
                if (j >= 7)
                    sub_00126174(0, 0, 0);
            }
        }
        for (u32 k = 0; k < 8; k++) {
            if (ids[k] == 0x218)
                break;
            if (ids[k] == cell)
                last = i;
            if (k >= 7)
                sub_00126174(0, 0, 0);
        }
    }
    if (first != 0xFFFFFFFF && last != 0xFFFFFFFF) {
        f32 right = (f32)(last % width + 1);
        f32 bottom = (f32)(last / width + 1);
        f32 left = (f32)(first % width);
        f32 top = (f32)(first / width);
        *x = left;
        *y = top;
        *w = right - left;
        *h = bottom - top;
        *x *= 0.25f;
        *y *= 0.25f;
        *w *= 0.25f;
        *h *= 0.25f;
        return 1;
    }
    return 0;
}
