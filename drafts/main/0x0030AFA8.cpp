//@flags: fpreg
//! 0x0030AFA8 sub_main_0030AFA8
#include "types.h"
#include "code_CurveAnim.h"

static __forceinline f32 FetchScale(const f32* values, u32 i, const f32 *const &def) {
    return values ? values[i] : *def;
}

static inline int Side(const CurveTarget* o) {
    int side;
    if (o->m_D0) {
        side = 1;
    } else {
        side = 0;
    }
    return side;
}
static inline void* Buf(const CurveTarget* o, int slot) {
    if (!o->m_D1[slot]) {
        return 0;
    }
    return o->m_E4[slot][Side(o)];
}

template <class T>
static inline const T* RelPtr(const s32& ofs) {
    if (ofs != 0) {
        return reinterpret_cast<const T*>(reinterpret_cast<const u8*>(&ofs) + ofs);
    }
    return 0;
}

extern "C" void sub_main_0030AFA8(const CurveAnimPattern* a, CurveTarget* o, u32 arg, f32 frame) {
    const f32* base = static_cast<const f32*>(Buf(o, 10));
    f32 defScale = 1.0f;
    const f32* scales;
    if (!o->m_D1[11]) {
        CurveLoadConst(&defScale, o->m_E4[11][0]);
        scales = 0;
    } else {
        scales = static_cast<const f32*>(Buf(o, 11));
    }
    CurveKeys k;
    k.frames = 0;
    k.stride = 0;
    k.flags = 0;
    const CurveKeyData* c = RelPtr<CurveKeyData>(a->m_0C);
    k.keys = 0;
    const CurveAnimPattern* self = a;
    const f32 * scales_in = scales;
    if (c) {
        k.frames = c->m_08;
        k.stride = c->m_10;
        k.flags = RelPtr<s8>(c->m_18);
        k.keys = RelPtr<f32>(c->m_20);
    }
    CurveVec2* out = static_cast<CurveVec2*>(Buf(o, a->m_08));
    u8 cols = a->m_10;
    u8 rows = a->m_14;
    f32 halfRows = (f32)rows * 0.5f;
    s32 maxIndex = cols * rows - 1;
    u32 end = o->m_1A6 + 1;
    f32 halfCols = (f32)cols * 0.5f;
    for (u32 i = o->m_1A4; i < end; ++i) {
        s32 index = self->m_18;
        if (k.keys) {
            CurveRef ref;
            ref.m_00 = CurveOffsetPtr<u8>(c->m_04);
            f32 f = sub_main_004B94F0(&ref, i, arg, base[i], FetchScale(scales_in, i, &defScale), frame);
            if (f < 0.0f) {
                f = 0.0f;
            }
            f32 val = (f32)k.frames;
            if (f >= val) {
                f = (f32)k.frames - 1.0f;
            }
            s32 pos = (s32)f * k.stride;
            if (k.flags[0]) {
                index = (s32)k.keys[pos];
            }
            if (index < 0) {
                index = 0;
            }
            if (index > maxIndex) {
                index = maxIndex;
            }
        }
        out[i].x = (halfCols + -0.5f) - (f32)(index % cols);
        out[i].y = (f32)(rows - index / cols - 1) + (0.5f - halfRows);
    }
}
