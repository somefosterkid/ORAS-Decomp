//! 0x004B7248 sub_main_004B7248
#include "types.h"
#include "nw_gfx_AnimBlend.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" void sub_main_003033FC(nw::gfx::CalculatedTransform *t);
extern "C" void sub_main_00303314(nw::gfx::CalculatedTransform *t);
extern "C" void sub_main_003035F4(nw::gfx::CalculatedTransform *t);
extern "C" s32 sub_main_004B7544(u8 *out, u8 *joint, u8 *src, s32 mode);

static __forceinline void Step1(nw::gfx::CalculatedTransform *t, u32 flags) {
    flags &= ~0x600;
        t->m_Flags.bits = flags;
        const Vec3 &scale = t->m_Scale;
        if (scale.x == scale.y && scale.x == scale.z) {
            flags |= 0x400;
            t->m_Flags.bits = flags;
            if (reinterpret_cast<const u32 &>(scale.x) == 0x3F800000) {
                t->m_Flags.bits = flags | 0x200;
            }
        }
}
extern "C" s32 sub_main_004B7248(u8 *arg0, u8 *arg1, u8 *arg2) {
    nw::gfx::CalculatedTransform *t = reinterpret_cast<nw::gfx::CalculatedTransform *>(arg1 + 8);
    nw::gfx::CalculatedTransform * t_self = t;
    if (!nw::ut::CheckFlag<u32>(*reinterpret_cast<u32 *>(arg1 + 4), 1U)) {
        t_self->m_Flags.bits |= 0x1C;
        *reinterpret_cast<u32 *>(arg1 + 4) |= 1;
    }
    u8 *joint = arg1 + 8;
    u8 *src = arg2 + 8;
    s32 result = sub_main_004B7544(arg0 + 8, joint, src, 0);
    u32 flags = t_self->m_Flags.bits;
    if (!nw::ut::CheckFlag<u32>(flags, 8U)) {
        Step1(t, flags);
    }
    sub_main_003033FC(t_self);
    sub_main_00303314(t_self);
    sub_main_003035F4(t_self);
    t_self->m_Flags.bits |= 0x801;
    return result;
}
