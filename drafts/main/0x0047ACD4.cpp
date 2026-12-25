//@flags: fpreg
//! 0x0047ACD4 sub_main_0047ACD4
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
#include "nw_gfx_MaterialColorHandle.h"

using nw::gfx::MaterialColorData;
using nw::gfx::FloatColor4;

// the handle of a material's colour data (name guessed)
using nw::gfx::MaterialColorHandle;

extern "C" {
void sub_main_0047B1D4(FloatColor4 *out, Unk_main_vtable_005E0F20 *self, FloatColor4 *color, u32 anim, s32 *curves, s32 index, u32 frame);
u32 sub_main_00152510(const f32 *c);
}

static __forceinline bool HasCurve(const s32 *const &curve) {
    for (s32 i = 0; i < 4; ++i) {
        const s32 *p = &curve[i];
        if (*p != -1) {
            return true;
        }
    }
    return false;
}

extern "C" u32 sub_main_0047ACD4(Unk_main_vtable_005E0F20 *self, u32 anim, s32 *curves, u32 frame, MaterialColorHandle *material) {
    u32 changed = 0;
    Unk_main_vtable_005E0F20 * self_in = self;
    if (HasCurve(curves)) {
        FloatColor4 c = material->m_Data->m_Constants[0];
        FloatColor4 r;
        const s32 &k = 0;
        sub_main_0047B1D4(&r, self_in, &c, anim, curves, k, frame);
        material->m_Data->m_Constants[0] = r;
        material->m_Data->m_ConstantWords[0] = sub_main_00152510(&material->m_Data->m_Constants[0].r);
        changed = 1;
    }
    if (HasCurve(curves + 4)) {
        FloatColor4 c = material->m_Data->m_Constants[1];
        FloatColor4 r;
        u32 anim_in = anim;
        sub_main_0047B1D4(&r, self, &c, anim_in, curves, 1, frame);
        material->m_Data->m_Constants[1] = r;
        material->m_Data->m_ConstantWords[1] = sub_main_00152510(&material->m_Data->m_Constants[1].r);
        changed = 1;
    }
    if (HasCurve(curves + 8)) {
        FloatColor4 c = material->m_Data->m_Constants[2];
        FloatColor4 r;
        const s32 &k_2 = 2;
        sub_main_0047B1D4(&r, self, &c, anim, curves, k_2, frame);
        material->m_Data->m_Constants[2] = r;
        material->m_Data->m_ConstantWords[2] = sub_main_00152510(&material->m_Data->m_Constants[2].r);
        changed = 1;
    }
    if (HasCurve(curves + 12)) {
        FloatColor4 c = material->m_Data->m_Constants[3];
        FloatColor4 r;
        sub_main_0047B1D4(&r, self, &c, anim, curves, 3, frame);
        material->m_Data->m_Constants[3] = r;
        material->m_Data->m_ConstantWords[3] = sub_main_00152510(&material->m_Data->m_Constants[3].r);
        changed = 1;
    }
    if (HasCurve(curves + 16)) {
        FloatColor4 c = material->m_Data->m_Constants[4];
        FloatColor4 r;
        sub_main_0047B1D4(&r, self, &c, anim, curves, 4, frame);
        material->m_Data->m_Constants[4] = r;
        material->m_Data->m_ConstantWords[4] = sub_main_00152510(&material->m_Data->m_Constants[4].r);
        changed = 1;
    }
    if (HasCurve(curves + 20)) {
        FloatColor4 c = material->m_Data->m_Constants[5];
        FloatColor4 r;
        sub_main_0047B1D4(&r, self, &c, anim, curves, 5, frame);
        material->m_Data->m_Constants[5] = r;
        material->m_Data->m_ConstantWords[5] = sub_main_00152510(&material->m_Data->m_Constants[5].r);
        changed = 1;
    }
    return changed;
}

