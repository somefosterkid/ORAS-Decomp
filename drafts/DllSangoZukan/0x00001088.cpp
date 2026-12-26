//@flags: O2
//! DllSangoZukan:0x00001088 sub_DllSangoZukan_00001088
#include "types.h"
extern "C" s32 sub_DllSangoZukan_00000180(void* allocation);
extern "C" s32 sub_DllSangoZukan_00000188(s32, u8 *);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_DllSangoZukan_00001088(u8 *arg0) {
  u8 * arg0_l = arg0;
    for (s32 i = 0; i < M2C_FIELD(arg0_l, s32 *, 0x10); i++) {
        u8 *entry = M2C_FIELD(arg0_l, u8 **, 0x4C) + (i << 5);
        u8 state = M2C_FIELD(entry, u8 *, 0x10);
        switch (state) {
        case 0:
            if (M2C_FIELD(entry, u8 *, 0x11) == 0) {
                continue;
            }
        default:
            if (M2C_FIELD(entry, u8 *, 0x11) != 1) {
                continue;
            }
            break;
        case 3:
            if (M2C_FIELD(entry, u8 **, 0x18) != 0) {
                u8 *obj = M2C_FIELD(entry, u8 **, 0x18);
                M2C_FIELD(M2C_FIELD(obj, u8 **, 0), s32 (**)(...), 4)(obj);
                M2C_FIELD(entry, u8 **, 0x18) = 0;
            }
            if (M2C_FIELD(entry, s32 *, 0x14) != 0) {
                sub_DllSangoZukan_00000180((void *)M2C_FIELD(entry, s32 *, 0x14));
                M2C_FIELD(entry, s32 *, 0x14) = 0;
            }
            M2C_FIELD(entry, u8 **, 0x18) = 0;
            M2C_FIELD(entry, u8 *, 0x10) = 0;
            M2C_FIELD(entry, u8 *, 0x11) = 0;
            continue;
        }
        if (state == 2 || state == 1) {
            if (state == 2) {
                sub_DllSangoZukan_00000188(M2C_FIELD(arg0_l, s32 *, 0x24), M2C_FIELD(entry, u8 **, 0x18));
                M2C_FIELD(M2C_FIELD(entry, u8 **, 0x18), u8 *, 0xB7) &= 0xFE;
            }
            M2C_FIELD(entry, u8 *, 0x10) = 3;
            M2C_FIELD(entry, u8 *, 0x11) = 0;
        }
    }
}
