#ifndef CODE_CURVEANIM_H
#define CODE_CURVEANIM_H
#include "types.h"

// Curve evaluators at code.bin 0x0030AB58..0x0030BF60 and their records.

struct CurveVec3 {
    f32 x, y, z;
};

struct CurveKeyData {
    u32 m_00;
    s32 m_04;        // self-relative offset of the frame table
    s32 m_08;        // number of frames
    u32 m_0C;
    s32 m_10;        // values per frame
    u32 m_14;
    s32 m_18;        // self-relative offset of the per-component flags
    u32 m_1C;
    s32 m_20;        // self-relative offset of the values
};

template <class T>
inline const T* CurveOffsetPtr(const s32& ofs) {
    return ofs != 0 ? reinterpret_cast<const T*>(reinterpret_cast<const u8*>(&ofs) + ofs) : 0;
}

struct CurveRef {
    const u8* m_00;
};

struct CurveAnimVec3 {
    u32 m_00;
    u32 m_04;
    u32 m_08;        // target slot
    s32 m_0C;        // self-relative offset of CurveKeyData
    CurveVec3 m_10;  // value of the components without a curve
};

struct CurveAnimF32 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    s32 m_0C;
    f32 m_10;
};

struct CurveVec2 {
    f32 x, y;
};

struct CurveAnimVec2 {
    u32 m_00;
    u32 m_04;
    u32 m_08;        // target slot
    s32 m_0C;        // self-relative offset of CurveKeyData
    CurveVec2 m_10;  // value of the components without a curve
};

// Cell index of a sprite sheet with m_10 columns and m_14 rows.
struct CurveAnimPattern {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    s32 m_0C;
    u32 m_10;
    u32 m_14;
    s32 m_18;
};

struct CurveKeys {
    s32 frames;
    s32 stride;
    const s8* flags;
    const f32* keys;
};

struct CurveTarget {
    u8 m_00[0xD0];
    bool m_D0;            // current buffer bank
    s8 m_D1[12];          // per slot: buffer has one bank per frame
    u8 m_DD[7];
    void* m_E4[12][2];
    u8 m_144[0x60];
    u16 m_1A4;            // first element
    u16 m_1A6;            // last element

    void* GetBank(u32 slot) const {
        void* const* banks = m_E4[slot];
        return banks[m_D0 != 0];
    }

    // the slot's current buffer, or 0 when the slot has one constant value
    void* GetBuffer(u32 slot) const {
        return m_D1[slot] ? m_E4[slot][m_D0 != 0] : 0;
    }
};

// *dst from a slot's constant value, when it has one
inline void CurveLoadConst(f32* dst, const void* src) {
    if (src) {
        *dst = *static_cast<const f32*>(src);
    }
}

inline f32 CurveFetch(const f32* values, u32 i, const f32& def) {
    return values ? values[i] : def;
}

inline void CurveSample3(CurveVec3& v, const s8* flags, const f32* keys, s32 pos, f32 t, s8 lerp) {
    if (flags[0]) v.x = keys[pos++];
    if (flags[1]) v.y = keys[pos++];
    if (flags[2]) v.z = keys[pos++];
    if (lerp) {
        if (flags[0]) v.x += (keys[pos++] - v.x) * t;
        if (flags[1]) v.y += (keys[pos++] - v.y) * t;
        if (flags[2]) v.z += (keys[pos] - v.z) * t;
    }
}

inline CurveVec3 CurveScale(const CurveVec3& v, f32 w) {
    CurveVec3 r;
    r.x = v.x * w;
    r.y = v.y * w;
    r.z = v.z * w;
    return r;
}

inline CurveVec3 CurveAdd(const CurveVec3& a, const CurveVec3& b) {
    CurveVec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

inline void CurveAddScaled(CurveVec3& r, const CurveVec3& v, f32 w) {
    r.x += v.x * w;
    r.y += v.y * w;
    r.z += v.z * w;
}

extern "C" f32 sub_main_004B94F0(const CurveRef* curve, u32 index, u32 arg, f32 base, f32 scale, f32 frame);

#endif
