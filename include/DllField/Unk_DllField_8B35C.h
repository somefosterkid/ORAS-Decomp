#ifndef DLLFIELD_UNK_DLLFIELD_8B35C_H
#define DLLFIELD_UNK_DLLFIELD_8B35C_H
#include "types.h"
// Objects reached by sub_DllField_0008B35C. Only the offsets are the game's; names are guesses.
struct Unk_DllField_Sub8B35C {
    u8 unk_0[4];
};
struct Unk_DllField_Big8B35C {
    u8 unk_0[0x3418];
    Unk_DllField_Sub8B35C m_3418;
};
struct Unk_DllField_Holder8B35C {
    Unk_DllField_Big8B35C *m_0;
    u8 unk_4[0x24];
    void *m_28;
    u8 unk_2C[0x158];
    void *m_184;
};
struct Unk_DllField_Cfg8B35C {
    u8 unk_0[0x1C];
    u8 m_1C;
};
struct Unk_DllField_Obj8B35C {
    u8 unk_0[0x18];
    void *m_18;
    Unk_DllField_Holder8B35C *m_1C;
    u8 unk_20[0xC];
    Unk_DllField_Cfg8B35C *m_2C;
    u8 unk_30[0x10];
    s32 m_40;
};
struct Unk_DllField_Flags8B35C {
    u8 unk_0[0x20];
    u32 m_20;
};
struct Unk_DllField_Sys8B35C {
    u8 unk_0[0x60];
    Unk_DllField_Obj8B35C *m_60;
    u8 unk_64[0x100];
    Unk_DllField_Flags8B35C *m_164;
};
struct Unk_DllField_State8B35C {
    u8 unk_0[0xC];
    s32 m_C;
    u8 unk_10[0x14];
    u8 m_24;
};
struct Unk_DllField_Self8B35C {
    Unk_DllField_Sys8B35C *m_0;
    Unk_DllField_State8B35C *m_4;
};
struct Unk_DllField_Data8B35C {
    u8 unk_0[8];
    u8 m_8;
    u8 unk_9[0xBD];
    u16 m_C6_0 : 11;
    u16 m_C6_11 : 5;
};
#endif
