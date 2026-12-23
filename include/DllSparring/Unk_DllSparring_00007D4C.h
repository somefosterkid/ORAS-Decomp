#ifndef DLLSPARRING_UNK_DLLSPARRING_00007D4C_H
#define DLLSPARRING_UNK_DLLSPARRING_00007D4C_H

#include "types.h"
#include "Vec3.h"

// The objects sub_DllSparring_00007D4C sets up. Names are guesses; the offsets are the game's.
class Unk_main_Heap;
class Unk_DllField_vtable_00107604;
struct Unk_DllSparring_00007D4C_Color;

// 0x4c bytes from the module heap, constructed by sub_DllSparring_00000588
struct Unk_DllSparring_00007D4C_Mgr {
    u8 pad_0[0x38];
    Unk_DllSparring_00007D4C_Color *m_38;
    u8 pad_3c[0x10];
};

// 0x78 bytes, deleted through its vtable
class Unk_DllSparring_00007D4C_Res {
public:
    virtual ~Unk_DllSparring_00007D4C_Res();
};

struct Unk_DllSparring_00007D4C_Env {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
};

struct Unk_DllSparring_00007D4C_Cfg0 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    u8 m_38;
};

struct Unk_DllSparring_00007D4C_Cfg1 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
};

struct Unk_DllSparring_00007D4C_Cfg2 {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllSparring_00007D4C_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllSparring_00007D4C_Params {
    Vec3 m_0;
    Vec3 m_c;
    u32 m_18;
    u32 m_1c;
    f32 m_20;
    u32 m_24;
    f32 m_28;
    u32 m_2c;
    u32 m_30;
    Vec3 m_34;
    Vec3 m_40;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    u32 m_58;
    f32 m_5c;
    u32 m_60;
    u32 m_64;
};

struct Unk_DllSparring_00007D4C {
    Unk_DllField_vtable_00107604 *m_0;
    u32 m_4;
    Unk_DllSparring_00007D4C_Mgr *m_8;
    u8 pad_c[0x24];
    u32 m_30;
    u32 m_34;
};

#endif
