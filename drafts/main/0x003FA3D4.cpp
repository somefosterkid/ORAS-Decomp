//@flags: fpreg
//! 0x003FA3D4 sub_main_003FA3D4
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Vec3.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_main_004E3F90(u8 *self);
extern "C" void sub_main_003F9914(u8 *self, s32 a, s32 b);
extern "C" void sub_main_003FA4A0(u8 *self, f32 x, f32 y, f32 z);

extern "C" void sub_main_003FA3D4(u8 *self, f32 x, f32 y, f32 z) {
    u8 mode = M2C_FIELD(self, u8 *, 0xA2C);
    if (mode == 1) {
        sub_main_003FA4A0(self, x, y, z);
        return;
    }
    if (mode != 2) {
        return;
    }
    if (!nw::ut::CheckFlag<u32>(M2C_FIELD(self, u32 *, 8), 0x08000000U)) {
        return;
    }
    u8 *self_s = self;
    if (sub_main_004E3F90(self_s) == 0) {
        return;
    }
    if (sub_main_004E3F90(self_s) == 0) {
        return;
    }
    Vec3 v = M2C_FIELD(self_s, Vec3 *, 0x864);
    if (v.x * v.x + v.y * v.y + v.z * v.z > 0.0f) {
        u16 kind = M2C_FIELD(self_s, u16 *, 0x904);
        if (kind == 0x5E || kind == 0x63) {
            return;
        }
        if (kind == 0x5F || kind == 0x61) {
            return;
        }
        if (kind == 0x62) {
            return;
        }
        sub_main_003F9914(self_s, 0x13, 0xA);
    }
}
