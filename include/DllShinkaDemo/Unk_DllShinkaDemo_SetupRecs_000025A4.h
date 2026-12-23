#ifndef UNK_DLLSHINKADEMO_SETUPRECS_000025A4_H
#define UNK_DLLSHINKADEMO_SETUPRECS_000025A4_H
#include "types.h"

// The object of 0x4C bytes that 000025A4 allocates and sets up; only m_8 is read there.
struct Unk_DllShinkaDemo_Obj4C {
    u8 pad_0[8];
    u32 m_8;
    u8 pad_C[0x40];
};

// Second argument of 000025A4: m_4 is the heap its allocation uses.
struct Unk_DllShinkaDemo_Arg1_000025A4 {
    void *m_0;
    void *m_4;
};

// Nine-word stack record passed to 000006C8 by address.
struct Unk_DllShinkaDemo_Rec24_000025A4 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
};

// 0x34-byte stack record passed to 000006D0, copied from a template in the module's data.
struct Unk_DllShinkaDemo_Rec34_000025A4 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    u32 m_20;
    f32 m_24;
    u32 m_28;
    u32 m_2C;
    bool m_30;
};

// The same record with a float view over all of it (the template is copied through VFP registers).
union Unk_DllShinkaDemo_Rec34U_000025A4 {
    f32 m_raw[13];
    Unk_DllShinkaDemo_Rec34_000025A4 m_f;
};

// The same record with every word a float.
struct Unk_DllShinkaDemo_Rec34F_000025A4 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2C;
    bool m_30;
};
#endif
