#ifndef G6_UNK_DLLSTATUS_000034A0_H
#define G6_UNK_DLLSTATUS_000034A0_H
#include "types.h"
#include "Vec3.h"

// 12-byte record returned by sub_004C6758
struct Unk_DllStatus_000034A0_Rec {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// 0x18-byte object held at +0x98
struct Unk_DllStatus_000034A0_Obj98 {
    u32 m_0[6];
};

// 0x1C-byte object held at +0x1C
struct Unk_DllStatus_000034A0_Obj1C {
    u32 m_0[7];
};

struct Unk_DllStatus_000034A0_Obj {
    u8 m_pad0[0x14];
    s32 m_14;
    u8 m_pad18[0x4];
    Unk_DllStatus_000034A0_Obj1C *m_1c;
    Unk_DllStatus_000034A0_Rec m_20[4];
    u32 m_50[0x12];
    Unk_DllStatus_000034A0_Obj98 *m_98;
};

// argument block of sub_00350380
struct Unk_DllStatus_000034A0_Desc {
    u32 m_0;
    u32 m_4;
    Unk_DllStatus_000034A0_Rec *m_8;
    u32 *m_c;
    void (*m_10)();
};

struct Unk_DllStatus_000034A0_Data {
    u32 m_0[3];
    u32 m_c;
    u32 m_10[4];
    u32 m_20;
    u32 m_24[4];
    u32 m_34;
    u32 m_38;
    u32 m_3c;
};

struct Unk_DllStatus_000034A0_Placement {
    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
};

struct Unk_DllStatus_000034A0_Ids {
    u32 m_0[4];
};
#endif
