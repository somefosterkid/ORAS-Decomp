//@flags: fpreg
//! 0x004E4048 sub_main_004E4048
#include "types.h"
#include "main/Unk_main_004E4048.h"

extern "C" Unk_004E4048_Actor *sub_main_004E3F90(Unk_004E4048_Model *model);
extern "C" void sub_main_0019C800(Unk_004E4048_Actor *actor, Vec3 *out);

static __forceinline u16 ResolveCode(u8 *table, u16 code) {
    if (code >= 0x7A && code <= 0x89) {
        code = *sub_main_0011FBB8(table, (u16)(code + 0x3FA6));
    }
    return code;
}

static __forceinline f32 AbsF(f32 v) {
    return v >= 0.0f ? v : -v;
}

static __forceinline f32 MaxF(f32 a, f32 b) {
    return a >= b ? a : b;
}

static __forceinline bool IsFixedSize(const Unk_004E4048_Model *model) {
    if (model->m_8b4 != 0) {
        u16 code = ResolveCode((*model->m_8b4->m_4)->m_13140, model->m_10);
        return code >= 1 && code <= 0x161;
    }
    sub_00126174(0, 0, 0);
    return false;
}

extern "C" s32 sub_main_004E4048(Unk_004E4048_Model *model, Unk_004E4048_Box *box) {
    Unk_004E4048_Actor *actor = sub_main_004E3F90(model);
    if (actor == 0) {
        return 0;
    }
    f32 front;
    f32 bottom;
    f32 top;
    f32 back;
    if (IsFixedSize(model)) {
        bottom = 0.0f;
        front = 20.0f;
        top = 50.0f;
        back = -20.0f;
    } else {
        bottom = actor->m_284;
        top = actor->m_290;
        front = actor->m_298;
        back = -front;
    }
    if (actor->m_2e5 >= 0) {
        top = MaxF(AbsF(bottom), AbsF(top));
        bottom = -top;
    }
    Vec3 pos;
    sub_main_0019C800(actor, &pos);
    f32 minX = pos.x + back;
    f32 minY = pos.y + bottom;
    f32 minZ = pos.z + back;
    f32 minX_in = minX;
    f32 maxY = pos.y + top;
    f32 maxZ = pos.z + front;
    box->max.x = ((f32) (pos.x + front));
    box->min.x = minX_in;
    box->min.y = minY;
    Unk_004E4048_Box * h0 = box;
    h0->min.z = minZ;
    h0->max.y = maxY;
    h0->max.z = maxZ;
    return 1;
}
