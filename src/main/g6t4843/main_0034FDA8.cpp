//! 0x0034FDA8 sub_main_0034FDA8
#include "types.h"
#include <string.h>
#include "DllContest/Unk_DllContestUi.h"
#include "main/sub_main_0034FDA8.h"
#include "main/Unk_ImageDst_g6t4843.h"
extern "C" void sub_main_0034FDA8(const Unk_ImageRefs34 *image, u8 *dst, u32 size) {
    u8 temp_r3_2;
    u8 temp_ip_2;
    u8 *var_r0;
    u32 var_r1_2;
    u32 var_r1;
    u32 temp_r4;
    u16 temp_r0;
    u16 temp_ip_3;
    u16 temp_ip;
    u16 *var_r5;
    u16 *temp_r3;
    var_r5 = image->m_data;
    temp_r4 = *image->m_size;
    if (size < temp_r4) {
        sub_0014EA9C(0, 0, 0);
    } else {
        memcpy(dst, var_r5, temp_r4);
        Unk_PackedImage34 *packed = reinterpret_cast<Unk_PackedImage34 *>(dst);
        temp_r0 = packed->m_colors;
        u16 *palette = packed->m_palette;
        var_r0 = (((packed->m_width * temp_r0) + 4) & ~1) + dst;
        if ((u32) temp_r0 <= 0x10U) {
            var_r1 = 0;
            while (var_r1 < (u32) (temp_r4 >> 1)) {
                temp_r3 = &var_r5[var_r1];
                var_r1 += 2;
                temp_ip = palette[(u8) *var_r0 >> 4];
                temp_r3[0] = temp_ip;
                temp_ip_2 = *var_r0;
                var_r0 += 1;
                temp_ip_3 = palette[temp_ip_2 & 0xF];
                temp_r3[0] = (temp_ip & 1) | ((u32) (temp_ip & ~0x800 & ~0x43) >> 1);
                temp_r3[1] = (temp_ip_3 & 1) | ((u32) (temp_ip_3 & ~0x800 & ~0x43) >> 1);
            }
        } else {
            if (temp_r4 <= 1U) {
                return;
            }
            var_r1_2 = temp_r4 >> 1;
            for (;;) {
                temp_r3_2 = *var_r0;
                var_r0 += 1;
                var_r1_2 -= 1;
                *var_r5 = (palette[temp_r3_2] & 1) | ((u32) (palette[temp_r3_2] & ~0x800 & ~0x43) >> 1);
                var_r5 += 1;
                if (var_r1_2 == 0) {
                    break;
                }
            }
        }
    }
}
