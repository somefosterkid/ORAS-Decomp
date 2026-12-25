#ifndef INCLUDE_UNK_DLLSANGOSTAFFROLL_THIS_H
#define INCLUDE_UNK_DLLSANGOSTAFFROLL_THIS_H

#include "types.h"
#include "Vec3.h"

// a staffroll scene node: the transform block at +0x28 and a flag byte at +0xb7 (cleared by the node setter)
struct Unk_DllSangoStaffroll_Node {
    u8 unk_0[0x28];
    Vec3 m_28;
    u8 unk_34[0x80];
    u8 m_alpha;  // +0xb4
    u8 unk_b5[0x2];
    u8 m_b7;

    const Vec3 &GetTranslate() const { return m_28; }
    void SetTranslate(const Vec3 &pos) { m_28 = pos; m_b7 &= 0xCF; }
    void SetTranslate(f32 x, f32 y, f32 z) { m_28.x = x; m_28.y = y; m_28.z = z; m_b7 &= 0xCF; }
    void AddTranslateY(f32 y) { m_28.y += y; m_b7 &= 0xCF; }
};

// the object the staffroll functions take: node pointers at +0x34 and +0x40
struct Unk_DllSangoStaffroll_this {
    u8 unk_0[0x34];
    Unk_DllSangoStaffroll_Node *m_34;
    u8 unk_38[0x8];
    Unk_DllSangoStaffroll_Node *m_40;
    u8 unk_44[0x16];
    u8 m_5a;
    s32 m_5c;
    u8 unk_60[0x1c];
    u8 m_7c;  // +0x7c: the fade is running
    u8 unk_7d[0x3];
    union {
        f32 m_80;  // +0x80: frame timer
        s32 m_80b;  // its bits: the end test compares them as an integer
    };
};

#endif
