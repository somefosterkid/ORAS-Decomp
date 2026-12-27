//@flags: O2
//! 0x003373B8 sub_main_003373B8
#include "types.h"
#include "main/Unk_Curve3373B8.h"

extern "C" f32 sub_main_00337A90(const Unk_main_Curve3373B8 *curve, f32 frame);
extern "C" const Unk_main_CurveEval3373B8 data_0062ACB0[][8];

static __forceinline const Unk_main_Curve3373B8 *GetCurve(const s32 *offset) {
    const Unk_main_Curve3373B8 *p = 0;
    if (*offset != 0) {
        p = (const Unk_main_Curve3373B8 *)((const u8 *)offset + *offset);
    }
    return p;
}

static __forceinline const Unk_main_CurveSegment3373B8 *GetSegment(const s32 *offset) {
    const Unk_main_CurveSegment3373B8 *p = 0;
    if (*offset != 0) {
        p = (const Unk_main_CurveSegment3373B8 *)((const u8 *)offset + *offset);
    }
    return p;
}

static __forceinline const Unk_main_CurveSegment3373B8 *FindSegment(const Unk_main_Curve3373B8 *curve, f32 frame) {
    if (curve->m_flags & 4) {
        return GetSegment(curve->m_offsets);
    }
    const Unk_main_Curve3373B8 * curve_in = curve;
    const s32 *begin = curve_in->m_offsets;
    s32 count = curve_in->m_10.m_count;
    for (const s32 *it = begin; it < begin + count; ++it) {
        const Unk_main_CurveSegment3373B8 *segment = GetSegment(it);
        if (segment->m_end > frame) {
            return segment;
        }
    }
    return GetSegment(begin + count - 1);
}

static __forceinline f32 Eval(u32 kind, u32 type, const void *keys, f32 frame) {
    return data_0062ACB0[type][kind](keys, frame);
}
template <class T>
static __forceinline const T *Resolve(const s32 *offset) {
    return *offset != 0 ? (const T *)((const u8 *)offset + *offset) : 0;
}
extern "C" f32 sub_main_003373B8(const Unk_main_Curve3373B8 *curve, f32 frame) {
    frame = sub_main_00337A90(curve, frame);
    const Unk_main_CurveSegment3373B8 *segment = 0;
    s32 h6_0 = curve->m_flags & 1;
    if (h6_0) {
        const Unk_main_Curve3373B8 *lhs = Resolve<Unk_main_Curve3373B8>(&curve->m_10.m_lhs);
        s32 h0_0 = 0;
        const Unk_main_Curve3373B8 *rhs = GetCurve(&curve->m_offsets[h0_0]);
        const Unk_main_Curve3373B8 * h5 = lhs;
        f32 h4 = sub_main_003373B8(h5, frame);
        return h4 + sub_main_003373B8(rhs, frame);
    } else {
        if ((s8)curve->m_flags & 2) {
            return curve->m_10.m_constant;
        }
        segment = FindSegment(curve, frame);
        if (segment->m_start > frame) {
            frame = segment->m_start;
        }
        if (segment->m_flags & 1) {
            return segment->m_c.m_constant;
        }
        const Unk_main_CurveSegment3373B8 * h1 = segment;
        u32 h0_1 = h1->m_flags & 0xe0;
        u32 h3 = (h0_1) >> 5;
        s32 h0 = (h1->m_flags & 0x1c) >> 2;
        return Eval(h3, h0, h1->m_c.m_keys, frame - h1->m_start);
    }
}
