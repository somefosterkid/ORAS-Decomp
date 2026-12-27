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

static __forceinline void Part1(MaterialColorData *obj1) { obj1 -> m_ConstantWords [ 1 ] = sub_main_00152510 ( & obj1 -> m_Constants [ 1 ] . r ) ; }
static inline u32 Part_sub_main_0047ACD4(Unk_main_vtable_005E0F20 *self, u32 anim, s32 *curves, MaterialColorHandle *material, s32 *curves_s, u32 frame_l, const int kHeld0, u32 changed, Unk_main_vtable_005E0F20 *self_in) {
    u32 anim_l = anim;
    if (HasCurve(curves)) {
        FloatColor4 c = material->m_Data->m_Constants[0];
        FloatColor4 r;
        const s32 &k = kHeld0;
        sub_main_0047B1D4(&r, self_in, &c, anim_l, curves, k, frame_l);
        material->m_Data->m_Constants[0] = r;
        material->m_Data->m_ConstantWords[0] = sub_main_00152510(&material->m_Data->m_Constants[0].r);
        changed = 1;
    }
    if (HasCurve(curves + 4)) {
        FloatColor4 c = material->m_Data->m_Constants[1];
        FloatColor4 r;
        u32 anim_in = anim_l;
        sub_main_0047B1D4(&r, self, &c, anim_in, curves_s, 1, frame_l);
        material->m_Data->m_Constants[1] = r;
        Part1(material->m_Data);
        changed = 1;
    }
    if (HasCurve(curves_s + 8)) {
        FloatColor4 c = material->m_Data->m_Constants[2];
        FloatColor4 r;
        const s32 &k_2 = 2;
        sub_main_0047B1D4(&r, self, &c, anim_l, curves_s, k_2, frame_l);
        material->m_Data->m_Constants[2] = r;
        material->m_Data->m_ConstantWords[2] = sub_main_00152510(&material->m_Data->m_Constants[2].r);
        changed = 1;
    }
    if (HasCurve(curves_s + 12)) {
        FloatColor4 c = material->m_Data->m_Constants[3];
        FloatColor4 r;
        sub_main_0047B1D4(&r, self, &c, anim_l, curves_s, 3, frame_l);
        material->m_Data->m_Constants[3] = r;
        material->m_Data->m_ConstantWords[3] = sub_main_00152510(&material->m_Data->m_Constants[3].r);
        changed = 1;
    }
    if (HasCurve(curves_s + 16)) {
        FloatColor4 c = material->m_Data->m_Constants[4];
        FloatColor4 r;
        sub_main_0047B1D4(&r, self, &c, anim_l, curves_s, 4, frame_l);
        material->m_Data->m_Constants[4] = r;
        material->m_Data->m_ConstantWords[4] = sub_main_00152510(&material->m_Data->m_Constants[4].r);
        changed = 1;
    }
    if (HasCurve(curves_s + 20)) {
        FloatColor4 c = material->m_Data->m_Constants[5];
        FloatColor4 r;
        sub_main_0047B1D4(&r, self, &c, anim_l, curves_s, 5, frame_l);
        material->m_Data->m_Constants[5] = r;
        material->m_Data->m_ConstantWords[5] = sub_main_00152510(&material->m_Data->m_Constants[5].r);
        changed = 1;
    }
    return changed;
}
extern "C" u32 sub_main_0047ACD4(Unk_main_vtable_005E0F20 *self, u32 anim, s32 *curves, u32 frame, MaterialColorHandle *material) {
    s32 *curves_s = curves;
    u32 frame_l = frame;
    const int kHeld0 = 0;
    u32 changed = kHeld0;
    
    Unk_main_vtable_005E0F20 * arg1_0 = self;
    u32 arg1_1 = anim;
    s32 * arg1_2 = curves;
    MaterialColorHandle * arg1_3 = material;
    s32 * arg1_4 = curves_s;
    u32 arg1_5 = frame_l;
    const int arg1_6 = kHeld0;
    u32 arg1_7 = changed;
    Unk_main_vtable_005E0F20 * arg1_8 = self;
    return Part_sub_main_0047ACD4(arg1_0, arg1_1, arg1_2, arg1_3, arg1_4, arg1_5, arg1_6, arg1_7, arg1_8);
}

