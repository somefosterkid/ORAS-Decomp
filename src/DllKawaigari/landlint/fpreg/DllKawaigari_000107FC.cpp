//@flags: fpreg
//! DllKawaigari:0x000107FC sub_DllKawaigari_000107FC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_struct_0000B1C8.h"
#include "DllKawaigari/Unk_DllKawaigari_struct_0000CBA8.h"

extern "C" s32 sub_DllKawaigari_0000B1C8(Unk_DllKawaigari_struct_0000B1C8 *, s32);
extern "C" s32 sub_DllKawaigari_0000CBA8(Unk_DllKawaigari_struct_0000CBA8 *, s32);
extern "C" s32 sub_DllKawaigari_0000E2FC(Unk_DllKawaigari_struct_0000CBA8 *, Unk_DllKawaigari_struct_0000B1C8 *, s32);

extern "C" s32 sub_DllKawaigari_000107FC(Unk_DllKawaigari_struct_0000CBA8 *arg0, Unk_DllKawaigari_struct_0000B1C8 *arg1, s32 arg2) {
    s16 *temp_r2;
    u32 var_r1;
    s32 var_r0;
    u16 *temp_r2_2;
    if (!(arg0 != 0)) {
        return -0x16;
    }
    if (!(arg1 != 0)) {
        return -0x18;
    }
    switch (arg2) {
        default:
        if (!(arg2 == 2)) {
            if (arg2 == 3) {
                break;
            }
        } else {
            break;
        }
        if (!(arg2 == 4)) {
            if (arg2 == 5) {
                break;
            }
        } else {
            break;
        }
        if (!(arg2 == 6)) {
            if (arg2 == 7) {
                break;
            }
        } else {
            break;
        }
        if (!(arg2 == 8)) {
            if (arg2 == 9) {
                break;
            }
        } else {
            break;
        }
        if (!(arg2 == 0xA)) {
            if (arg2 == 0xB) break;
            return -0x1C;
        }
        break;
        case 1:
        case 0:
        break;
    }
    if (!(sub_DllKawaigari_0000CBA8(arg0, arg2) != 0)) {
        if (sub_DllKawaigari_0000E2FC(arg0, arg1, arg2) == 0) {
            if (sub_DllKawaigari_0000B1C8(arg1, arg2) != 0) {
                return -1;
            }
        } else {
            return -1;
        }
    } else {
        return -1;
    }
    var_r1 = arg1->m_0;
    if (!((s32) var_r1 <= 0)) {
        var_r0 = 0;
    } else {
        return 0;
    }
    for (;;) {
        temp_r2 = (s16 *)((u8 *)(arg1->m_4) + (var_r0 * 2));
        if (!((s32) *temp_r2 >= 0)) {
            *temp_r2 = 0;
        }
        var_r1 -= 1;
        temp_r2_2 = (u16 *)((u8 *)(arg1->m_4) + (var_r0 * 2));
        var_r0 += 1;
        *temp_r2_2 = (u16) ((u16) *temp_r2_2 >> 1);
        if (var_r1 != 0) continue;
        return 0;
    }
}
