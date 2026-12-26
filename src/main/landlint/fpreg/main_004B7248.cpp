//@flags: fpreg
//! 0x004B7248 sub_main_004B7248
#include "types.h"
#include "nw_gfx_AnimBlend.h"
#include "nw_ut_Flag_g6t897.h"
using nw::gfx::CalculatedTransform;
static inline bool IsEnabled(const CalculatedTransform *t, u32 flag) { return nw::ut::CheckFlag<u32>(t->m_Flags.bits, flag); }
static inline void SetFlags(CalculatedTransform *t, u32 flags) { t->m_Flags.bits = flags; }
static inline void UpdateScaleFlags(CalculatedTransform *t) {
    if (!IsEnabled(t, 8)) {
        u32 flags = t->m_Flags.bits & ~0x600;
        t->m_Flags.bits = flags;
        const Vec3 &scale = t->m_Scale;  // needed for the match
        if (scale.x == scale.y && scale.x == scale.z) {
            flags |= 0x400;
            t->m_Flags.bits = flags;
            if (scale.x == 1.0f) SetFlags(t, flags | 0x200);
        }
    }
}
#include "main/Unk_g6t5039_004B3C50.h"
#include "Unk_main_vtable_005DB9B4.h"
extern "C" {
void sub_main_003033FC(CalculatedTransform *t);
void sub_main_00303314(CalculatedTransform *t);
void sub_main_003035F4(CalculatedTransform *t);
bool sub_main_004B7544(void *self, CalculatedTransform *target, const CalculatedTransform *source, s32 mode);
}
extern "C" bool sub_main_004B7248(Unk_main_vtable_005DB9B4 *self, Unk_main_004B71BC_Result *result, const Unk_main_004B71BC_Result *source) {
    CalculatedTransform *target = &result->m_Transform;  // needed for the match
    if (!nw::ut::CheckFlag<u32>(result->m_Flags.bits, 1)) {
        target->m_Flags.bits |= 0x1C;
        result->m_Flags.bits |= 1;
    }
    CalculatedTransform *to = &result->m_Transform;  // needed for the match
    const CalculatedTransform *from = &source->m_Transform;  // needed for the match
    bool done = sub_main_004B7544(&self->m_8, to, from, 0);
    UpdateScaleFlags(target);
    sub_main_003033FC(target);
    sub_main_00303314(target);
    sub_main_003035F4(target);
    target->m_Flags.bits |= 0x800;
    target->m_Flags.bits |= 1;
    return done;
}
