#ifndef NW_CURVESEGMENT_H
#define NW_CURVESEGMENT_H

#include "types.h"

// Keyframe curves of the animation resources (code.bin 0x00547DD0 family, one function per key format).
// Header of a curve; the keys sit in front of m_keys, their format is the K of the reader.
template <class K>
struct nw_Curve {
    f32 m_startFrame;
    f32 m_endFrame;
    u8 m_preRepeat;   // 0 none, 1 repeat, 2 mirrored
    u8 m_postRepeat;
    u8 m_unkA[2];
    u8 m_interp;      // 0 step, 1 linear, 2 cubic
    u8 m_unkD;
    u16 m_count;
    f32 m_scale;
    f32 m_offset;
    f32 m_frameScale;
    f32 m_invDuration;
    const K* m_keys;
};

// One evaluated piece of a curve: a cubic in (t - m_start), valid in [m_start, m_end].
template <class K>
struct nw_CurveSegment {
    const K* m_key;
    s32 m_repeat;
    f32 m_start;
    f32 m_end;
    f32 m_coef[4];

    void SetConstant(f32 v) {
        m_coef[0] = v;
        m_coef[1] = 0.0f;
        m_coef[2] = 0.0f;
        m_coef[3] = 0.0f;
    }
    void SetStep(f32 t0, f32 t1, f32 v0) {
        m_start = t0;
        m_end = t1;
        SetConstant(v0);
    }
    void SetLinear(f32 t0, f32 t1, f32 v0, f32 v1) {
        m_start = t0;
        m_end = t1;
        m_coef[0] = v0;
        m_coef[1] = (v1 - v0) / (t1 - t0);
        m_coef[2] = 0.0f;
        m_coef[3] = 0.0f;
    }
    void SetCubic(f32 t0, f32 t1, f32 v0, f32 v1, f32 slope0, f32 slope1) {
        m_start = t0;
        m_end = t1;
        f32 dt = t1 - t0;
        f32 dv = v0 - v1;
        f32 inv = 1.0f / dt;
        f32 inv2 = inv * inv;
        m_coef[0] = v0;
        m_coef[1] = slope0;
        m_coef[2] = (dt * -2.0f * slope0 - dv * 3.0f - dt * slope1) * inv2;
        m_coef[3] = (dv * 2.0f + dt * slope0 + dt * slope1) * (inv2 * inv);
    }
};

// 64-bit float key: frame and value, no slopes (flat tangents).
struct nw_CurveKeyF {
    f32 m_frame;
    f32 m_value;
};

// 96-bit float key: one slope.
struct nw_CurveKeyFS {
    f32 m_frame;
    f32 m_value;
    f32 m_slope;
};

// 128-bit float key: the slopes on both sides of the key.
struct nw_CurveKeyFSS {
    f32 m_frame;
    f32 m_value;
    f32 m_inSlope;
    f32 m_outSlope;
};

// 32-bit key: 12-bit frame, 20-bit value.
struct nw_CurveKey32 {
    u32 m_frame : 12;
    u32 m_value : 20;
};

// 64-bit key: 12-bit frame, 20-bit value, the slopes on both sides of the key in 1/256.
struct nw_CurveKey64 {
    u32 m_frame : 12;
    u32 m_value : 20;
    s16 m_inSlope;
    s16 m_outSlope;
};

// float frame and an integer value (code.bin 0x0054B090).
struct nw_CurveKeyU {
    f32 m_frame;
    u32 m_value;
};

// 48-bit key: frame in 1/32, one slope in 1/256.
struct nw_CurveKey48 {
    u16 m_frame;
    u16 m_value;
    s16 m_slope;
};

// 48-bit byte key: 8-bit frame, 16-bit value, two signed 12-bit slopes in 1/32.
struct nw_CurveKey48B {
    u8 m_frame;
    u8 m_value[2];
    u8 m_inSlopeLo;
    u8 m_slopeMid;    // low nibble: top of the in slope, high nibble: bottom of the out slope
    s8 m_outSlopeHi;

    u32 Value() const { return m_value[0] + (m_value[1] << 8); }
    s32 InSlope() const { return m_inSlopeLo + ((s8)(m_slopeMid << 4) << 4); }
    s32 OutSlope() const { return (m_outSlopeHi << 4) + (m_slopeMid >> 4); }
};

// 32-bit byte key: 8-bit frame, 12-bit value, one signed 12-bit slope in 1/32.
struct nw_CurveKey32B {
    u8 m_frame;
    u8 m_valueLo;
    u8 m_mid;         // low nibble: top of the value, high nibble: bottom of the slope
    s8 m_slopeHi;

    __forceinline u32 Value() const { return m_valueLo + ((m_mid & 0xF) << 8); }
    s32 Slope() const { return (m_slopeHi << 4) + (m_mid >> 4); }
};

// Curve with its keys inline (code.bin 0x0054B75C..0x0054BDF4: value at a frame, one function per key format).
template <class K>
struct nw_KeyTrack {
    u16 m_count;
    u8 m_unk2[2];
    f32 m_invDuration;
    f32 m_scale;
    f32 m_offset;
    f32 m_frameScale;
    K m_keys[1];
};

// Float-key track with its keys inline at +8 (code.bin 0x0054B668, 0x0054B924, 0x0054BBE4).
template <class K>
struct nw_FloatKeyTrack {
    u16 m_count;
    u8 m_unk2[2];
    f32 m_invDuration;
    K m_keys[1];
};

#endif
