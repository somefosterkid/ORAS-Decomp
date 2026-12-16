#ifndef DLLFIELD_UNK_DLLFIELD_ENC7DA_H
#define DLLFIELD_UNK_DLLFIELD_ENC7DA_H

#include "types.h"

// Unnamed DllField object whose constructor is f_DllField_0007E168 (size 0xA4). Only the
// offsets are the game's; names are guesses.

struct Unk_DllField_Cfg7DA {
    u8 m_unk00[0xC];
    u16 m_0C;
};

struct Unk_DllField_Holder7DA {
    u8* m_00;
    u8 m_unk04[0x10];
    void* m_14;
    u8 m_unk18[0x10];
    Unk_DllField_Cfg7DA* m_28;
    u8 m_unk2C[0x158];
    u32 m_184;
};

struct Unk_DllField_Ctx7DA {
    u8 m_unk00[0x1C];
    Unk_DllField_Holder7DA* m_1C;
};

struct Unk_DllField_Enc7DA {
    u8 m_unk00[0x2C];
    Unk_DllField_Ctx7DA* m_2C;
};

// The object built by f_DllField_0007E168 (size 0xA4).
struct Unk_DllField_Eff7DA {
    u8 m_unk00[0x6C];
    s32 m_6C;
    s32 m_70;
    s32 m_74;
    u16 m_78;
    u8 m_unk7A[2];
    s32 m_7C;
    u8 m_80;
    u8 m_81;
    s8 m_82;
    u8 m_unk83;
    s32 m_84;
    u8 m_88;
    u8 m_89;
    u8 m_8A;
    u8 m_8B;
    u16 m_8C;
    u16 m_8E;
    u8 m_unk90;
    u8 m_91;
    u8 m_92;
    u8 m_93;
    u8 m_94;
    u8 m_unk95[3];
    s32 m_98;
    u8 m_9C;
    u8 m_unk9D;
    s16 m_9E;
    u32 m_A0;
};

struct Unk_DllField_Mon7DA {
    u8 m_unk00[0x24];
    u8 m_24;
};

struct Unk_DllField_Rec7DA {
    u8 m_00;
    u8 m_01;
    u8 m_02;
};

#endif
