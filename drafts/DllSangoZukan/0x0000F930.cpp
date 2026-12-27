//! DllSangoZukan:0x0000F930 sub_DllSangoZukan_0000F930
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_000005C0(...);
extern "C" s32 sub_DllSangoZukan_000005C8(u8);
extern "C" s32 sub_DllSangoZukan_000005D0(...);
extern "C" s32 sub_DllSangoZukan_00000648(void);
extern "C" s32 sub_DllSangoZukan_000008D8(s32, s32);

extern s32 data_DllSangoZukan_00030F50;
extern u8 data_DllSangoZukan_000312EC;

static __forceinline void Put(u8 *self, s32 v) { ((s32 *)(self + 0xC))[M2C_FIELD(self, u8 *, 0xE0)] = v; }
static __forceinline s32 Make(void *heap, u8 kind, u8 *arg0) {
    s32 obj = sub_DllSangoZukan_00000210(0x28, heap);
    return obj != 0 ? sub_DllSangoZukan_000005D0(obj, sub_DllSangoZukan_000005C8(kind), 3, M2C_FIELD(arg0, s32 *, 4), 1, 5) : 0;
}
extern "C" u8 *sub_DllSangoZukan_0000F930(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r2;
    s32 var_r3;
    u32 temp_r1_2;
    u8 temp_r1_3;
    u8 var_r0;
    u8 var_r5;
    u8 *temp_r1;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllSangoZukan_00030F50;
    var_r3 = 7;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 **, 8) = (s32 *) M2C_FIELD(arg1, s32 **, 4);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    var_r2 = 0;
    M2C_FIELD(arg0, u8 *, 0xE0) = 0U;
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
    for (;;) {
        var_r3 -= 1;
        temp_r1 = arg0 + (var_r2 * 0x1C);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x24) = 0;
        if (var_r3 != 0) continue;
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        temp_r1_2 = sub_DllSangoZukan_00000648() - 2;
        var_r0 = 0;
        switch (temp_r1_2) {
            case 0:
            var_r0 = 1;
            break;
            case 1:
            var_r0 = 2;
            break;
            case 2:
            var_r0 = 3;
            break;
            case 3:
            var_r0 = 4;
            break;
            case 5:
            var_r0 = 5;
            break;
            case 6:
            var_r0 = 6;
            break;
        }
        M2C_FIELD(arg0, u8 *, 0xE0) = var_r0;
        var_r0_2 = sub_DllSangoZukan_00000210(0x28, M2C_FIELD(arg0, void **, 4));
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllSangoZukan_000008D8(var_r0_2, M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 0xDC) = var_r0_2;
        temp_r0 = sub_DllSangoZukan_000005C0(*M2C_FIELD(arg0, s32 **, 8) + 0x14C00 + 0x368);
        temp_r0_c = temp_r0;
        temp_r1_3 = M2C_FIELD(arg0, u8 *, 0xE0);
        switch (temp_r1_3) {
            case 0:
            if (!(temp_r0_c == 0)) {
                var_r5 = 1;
                break;
                default:
            }
            var_r5 = M2C_FIELD((&data_DllSangoZukan_000312EC + temp_r1_3), u8 *, 0);
            break;
        }
        ((s32 *)(arg0 + 0xC))[M2C_FIELD(arg0, u8 *, 0xE0)] = Make(M2C_FIELD(arg0, void **, 4), var_r5, arg0);
        return arg0;
    }
}
