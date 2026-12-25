//! 0x0034FDA8 sub_main_0034FDA8
#include "types.h"
#include <string.h>
#include "DllContest/Unk_DllContestUi.h"
#include "main/sub_main_0034FDA8.h"
#include "main/Unk_ImageDst_g6t4843.h"
extern "C" void sub_main_0034FDA8(const Unk_ImageRefs34 *image, u8 *dst, u32 size) {
    u8 index;
    u8 value;
    u8 *ptr;
    u32 value2;
    u32 index2;
    u32 count;
    u16 colors;
    u16 value3;
    u16 value4;
    u16 *ptr2;
    u16 *ptr3;
    ptr2 = image->m_data;
    count = *image->m_size;
    if (size < count) {
        sub_0014EA9C(0, 0, 0);
    } else {
        memcpy(dst, ptr2, count);
        Unk_PackedImage34 *packed = reinterpret_cast<Unk_PackedImage34 *>(dst);
        colors = packed->m_colors;
        u16 *palette = packed->m_palette;
        ptr = (((packed->m_width * colors) + 4) & ~1) + dst;
        if ((u32) colors <= 0x10U) {
            index2 = 0;
            while (index2 < (u32) (count >> 1)) {
                ptr3 = &ptr2[index2];
                index2 += 2;
                value4 = palette[(u8) *ptr >> 4];
                ptr3[0] = value4;
                value = *ptr;
                ptr += 1;
                value3 = palette[value & 0xF];
                ptr3[0] = (value4 & 1) | ((u32) (value4 & ~0x800 & ~0x43) >> 1);
                ptr3[1] = (value3 & 1) | ((u32) (value3 & ~0x800 & ~0x43) >> 1);
            }
        } else {
            if (count <= 1U) {
                return;
            }
            value2 = count >> 1;
            for (;;) {
                index = *ptr;
                ptr += 1;
                value2 -= 1;
                *ptr2 = (palette[index] & 1) | ((u32) (palette[index] & ~0x800 & ~0x43) >> 1);
                ptr2 += 1;
                if (value2 == 0) {
                    break;
                }
            }
        }
    }
}
