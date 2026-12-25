//@flags: fpreg
//! DllKawaigari:0x000107FC sub_DllKawaigari_000107FC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_struct_0000B1C8.h"
#include "DllKawaigari/Unk_DllKawaigari_struct_0000CBA8.h"

extern "C" s32 sub_DllKawaigari_0000B1C8(Unk_DllKawaigari_struct_0000B1C8 *, s32);
extern "C" s32 sub_DllKawaigari_0000CBA8(Unk_DllKawaigari_struct_0000CBA8 *, s32);
extern "C" s32 sub_DllKawaigari_0000E2FC(Unk_DllKawaigari_struct_0000CBA8 *, Unk_DllKawaigari_struct_0000B1C8 *, s32);

extern "C" s32 sub_DllKawaigari_000107FC(Unk_DllKawaigari_struct_0000CBA8 *object, Unk_DllKawaigari_struct_0000B1C8 *object2, s32 value) {
    s16 *ptr;
    u32 value2;
    s32 count;
    u16 *ptr2;
    if (!(object != 0)) {
        return -0x16;
    }
    if (!(object2 != 0)) {
        return -0x18;
    }
    switch (value) {
        default:
        if (!(value == 2)) {
            if (value == 3) {
                break;
            }
        } else {
            break;
        }
        if (!(value == 4)) {
            if (value == 5) {
                break;
            }
        } else {
            break;
        }
        if (!(value == 6)) {
            if (value == 7) {
                break;
            }
        } else {
            break;
        }
        if (!(value == 8)) {
            if (value == 9) {
                break;
            }
        } else {
            break;
        }
        if (!(value == 0xA)) {
            if (value == 0xB) break;
            return -0x1C;
        }
        break;
        case 1:
        case 0:
        break;
    }
    if (!(sub_DllKawaigari_0000CBA8(object, value) != 0)) {
        if (sub_DllKawaigari_0000E2FC(object, object2, value) == 0) {
            if (sub_DllKawaigari_0000B1C8(object2, value) != 0) {
                return -1;
            }
        } else {
            return -1;
        }
    } else {
        return -1;
    }
    value2 = object2->m_0;
    if (!((s32) value2 <= 0)) {
        count = 0;
    } else {
        return 0;
    }
    for (;;) {
        ptr = (s16 *)((u8 *)(object2->m_4) + (count * 2));
        if (!((s32) *ptr >= 0)) {
            *ptr = 0;
        }
        value2 -= 1;
        ptr2 = (u16 *)((u8 *)(object2->m_4) + (count * 2));
        count += 1;
        *ptr2 = (u16) ((u16) *ptr2 >> 1);
        if (value2 != 0) continue;
        return 0;
    }
}
