//! DllField:0x00087354 sub_DllField_00087354
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec36_DllField_00003F90.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllField_00000B78(s32);
extern "C" s32 sub_DllField_00000B80(...);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00001D90(s32);
extern "C" s32 sub_DllField_00001DE0(...);
extern "C" s32 sub_DllField_00001FE8(s32, s32 *);
extern "C" s32 sub_DllField_00002D90(s32);
extern "C" s32 sub_DllField_00003F90(s32, s32 *);
extern "C" s32 sub_DllField_0008E5B0(u8 *, Vec3 *, int);









static __forceinline bool IsOn(const u8 *p) {
    if (M2C_FIELD(p, const s8 *, 0xE54) != -1 && M2C_FIELD(p, const u8 *, 0xFC8) != 1) {
        return 1;
    }
    return 0;
}
extern "C" void sub_DllField_00087354(u8 *arg0) {
    const bool &off = false;
    Unk_Rec36_DllField_00003F90 rec_0;
    Vec3 sp24;
    s32 sp30[3];
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    bool on;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
    if ((on = IsOn(temp_r0)) != 0) {
        sub_DllField_00003F90(M2C_FIELD(arg0, s32 *, 0xC), (s32 *)&rec_0);
        s32 afret0 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        s32 afret1 = sub_DllField_00002D90(afret0);
        sub_DllField_00000B80(&sp24, (s32 *)&rec_0, sub_DllField_00000B78(afret1));
        sub_DllField_0008E5B0(arg0, &sp24, 1);
        M2C_FIELD(arg0, u8 *, 0xAC) = (u8) ((M2C_FIELD(arg0, u8 *, 0xAC) & ~0xF0) | 0x10);
        M2C_FIELD(sp30, Vec3 *, 0).Set((f32) -M2C_FIELD(arg0, f32 *, 0xA0), 0.0f, (f32) -M2C_FIELD(arg0, f32 *, 0xA8));
        sub_DllField_00001FE8(M2C_FIELD(arg0, s32 *, 0xC), sp30);
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
        M2C_FIELD(temp_r0_2, s8 *, 0xE54) = off;
        M2C_FIELD(temp_r0_2, s8 *, 0xE55) = off;
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
        if (sub_DllField_00001D90(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0xF4)) != 0) {
            var_r4 = 0;
            while ((s32) M2C_FIELD(temp_r5, u16 *, 0x30) > var_r4) {
                    if (sub_DllField_00001DE0(*(s32 *)(M2C_FIELD(temp_r5, s32 *, 0x44) + (var_r4 * 4))) == 4) {
                        M2C_FIELD(*(s32 *)(M2C_FIELD(temp_r5, s32 *, 0x44) + (var_r4 * 4)), s8 *, 0x480) = on;
                    }
                    var_r4 += 1;
                }
        }
    }
}
