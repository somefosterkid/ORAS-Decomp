#ifndef INCLUDE_UNK_DLLSANGOSTAFFROLL_THIS_H
#define INCLUDE_UNK_DLLSANGOSTAFFROLL_THIS_H

#include "types.h"
#include "Vec3.h"

// a staffroll scene node: the transform block at +0x28 and a flag byte at +0xb7 (cleared by the node setter)
struct Unk_DllSangoStaffroll_Node {
    u8 unk_0[0x28];
    Vec3 m_28;
    u8 unk_34[0x83];
    u8 m_b7;
};

// the object the staffroll functions take: node pointers at +0x34 and +0x40
struct Unk_DllSangoStaffroll_this {
    u8 unk_0[0x34];
    Unk_DllSangoStaffroll_Node *m_34;
    u8 unk_38[0x8];
    Unk_DllSangoStaffroll_Node *m_40;
};

#endif
