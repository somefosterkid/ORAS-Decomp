#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003486B4_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003486B4_H

// from lovinitvernon/oras-decomp (CC0), src/main/app/tool/TalkWindow/sub_003486B4.cpp: the declarations of that file; names are guesses
#include "Vec3.h"

// Makes something from what the caller gives, or from the default set-up. All names are guesses.
// The default is a brace list of objects with constructors: the compiler first copies the list's constants (all 0)
// over the whole struct, then builds the members in place.

struct Unk_main_Scale {
    f32 x;
    f32 y;

    Unk_main_Scale(f32 ax, f32 ay) : x(ax), y(ay) {}
};

struct Unk_main_CreateParam {
    Vec3Init m_position;
    Unk_main_Scale m_scale;
    Vec3Init m_rotation;
    u32 unk_20;
};

u32 sub_0034E38C(void* manager, void* a1, const Unk_main_CreateParam* param, u32 a3, u32 a4, u32 a5, u32 a6);

struct Unk_3486B4 {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    void* unk_10;
    u32 unk_14;
    bool m_created;
    u8 pad_19[7];
    u8 m_manager[0x38];
    u32 m_handle;
    u32 unk_5C;

    void Create(u32 a1, const Unk_main_CreateParam* param);
};

#endif
