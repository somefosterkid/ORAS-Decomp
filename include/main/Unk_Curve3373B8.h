#ifndef INCLUDE_MAIN_UNK_CURVE3373B8_H
#define INCLUDE_MAIN_UNK_CURVE3373B8_H
#include "types.h"
// Curve records read by code.bin 0x003373B8. Offsets stored in the data are relative to the word holding them.
// Member names are ours.
struct Unk_main_Curve3373B8 {
    f32 m_start;              // +0x0
    f32 m_end;                // +0x4
    u32 m_08;                 // +0x8
    u32 m_flags;              // +0xC: 1 = sum of two curves, 2 = constant, 4 = single segment
    union {
        f32 m_constant;
        s32 m_count;          // number of segments
        s32 m_lhs;            // self-relative offset of the first curve of a sum
    } m_10;
    s32 m_offsets[1];         // +0x14: self-relative offsets (segments, or the second curve of a sum)
};
struct Unk_main_CurveSegment3373B8 {
    f32 m_start;              // +0x0
    f32 m_end;                // +0x4
    u32 m_flags;              // +0x8: 1 = constant, bits 2-4 and 5-7 select the evaluator
    union {
        f32 m_constant;
        u8 m_keys[4];         // +0xC, length not known
    } m_c;
};
typedef f32 (*Unk_main_CurveEval3373B8)(const void *keys, f32 frame);
#endif
