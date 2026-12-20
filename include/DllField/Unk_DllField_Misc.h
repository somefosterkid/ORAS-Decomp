#ifndef DLLFIELD_UNK_DLLFIELD_MISC_H
#define DLLFIELD_UNK_DLLFIELD_MISC_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
struct Unk_DllField_Target_DllField_Misc;
u32 f_DllField_000122B8(Unk_DllField_Target_DllField_Misc* t);
u32 f_DllField_00013D7C(Unk_DllField_Target_DllField_Misc* t);

struct Unk_DllField_Target_DllField_Misc {
    u8 unk_0[4];
};

struct Unk_DllField_Clear14_18 {
    u8 unk_0[0x14];
    u32 m_14;
    u32 m_18;
    void f_DllField_0000A094(u32 arg);
};

struct Unk_DllField_Clear18_1C {
    u8 unk_0[0x18];
    u32 m_18;
    u32 m_1c;
    void f_DllField_0000D5BC(u32 arg);
};

struct Unk_DllField_Clear14_18b {
    u8 unk_0[0x14];
    u32 m_14;
    u32 m_18;
    void f_DllField_0000D638(u32 arg);
};

struct Unk_DllField_Query122B8 {
    u8 unk_0[0x24];
    Unk_DllField_Target_DllField_Misc* m_target;
    bool f_DllField_000129B8();
};

struct Unk_DllField_Query13D7C {
    u8 unk_0[0x24];
    Unk_DllField_Target_DllField_Misc* m_target;
    bool f_DllField_00014608();
};

struct Unk_DllField_Shift {
    u8 unk_0[0x10];
    float m_x;
    u8 unk_14[4];
    float m_z;
    bool f_DllField_0001FFF4(float dx, float dz);
};

struct Unk_DllField_Shift2 {
    u8 unk_0[0x10];
    float m_x;
    u8 unk_14[4];
    float m_z;
    bool f_DllField_00020020(float dx, float dz);
};

#endif
