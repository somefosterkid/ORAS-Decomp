#ifndef UNK_TRANSFORMANIM_H
#define UNK_TRANSFORMANIM_H

#include "types.h"
#include "Vec3.h"

// Data of 0x004B7CE0 (nw::gfx::TransformAnimEvaluator, result for one member). Names are guesses.

struct Unk_AnimCurveData;

// A curve slot of the resource: a constant value or a self-relative offset to the curve, chosen by a flag bit.
union Unk_AnimCurveSlot {
    f32 value;
    s32 offset;

    const Unk_AnimCurveData *GetCurve() const {
        return offset ? reinterpret_cast<const Unk_AnimCurveData *>(reinterpret_cast<const u8 *>(&offset) + offset) : 0;
    }
};

struct Unk_ResTransformAnim {
    u32 flags;                        // +0x00
    u8 unk_04[4];
    s32 type;                         // +0x08: 5 = curves, 8 = baked, 9 = full matrices (code.bin 0x004B7B50)
    Unk_AnimCurveSlot scale[3];       // +0x0c
    Unk_AnimCurveSlot rotate[3];      // +0x18
    u32 unk_24;
    Unk_AnimCurveSlot translate[3];   // +0x28
};

// The baked kind (type 8, code.bin 0x004B8298): one curve per part instead of one per axis. flags: 1, 2, 4 = the
// translation, rotation, scale curve is constant; 8, 0x10, 0x20 = the part has no curve.
struct Unk_ResBakedTransformAnim {
    u32 flags;                        // +0x00
    u8 unk_04[4];
    s32 type;                         // +0x08
    s32 rotateOffset;                 // +0x0c
    s32 translateOffset;              // +0x10
    s32 scaleOffset;                  // +0x14
};

struct Unk_TransformValue {
    Vec3 scale;
    Vec3 rotate;
    Vec3 translate;
};

// The evaluator itself: only the three "disabled" bytes are read here.
struct Unk_TransformAnimEvaluator {
    u8 unk_00[0x5b];
    s8 m_5b;   // scale from the original transform
    u8 m_5c;   // rotate from the original transform
    u8 m_5d;   // translate from the original transform
};

#endif
