#ifndef DLLFIELD_UNK_DLLFIELD_MISC6_H
#define DLLFIELD_UNK_DLLFIELD_MISC6_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
struct Unk_DllField_Target6 {
    u8 m_unk00[0x24];
    void* m_24;
    u8 m_unk28[0x1f8 - 0x28];
    u8 m_1f8[4];
};

struct Unk_DllField_Chain6 {
    u8 m_unk00[0x10];
    void* m_10;
};

struct Unk_DllField_Tail6 {
    u8 m_unk00[0x13a0];
    u8 m_13a0[4];
};

struct Unk_DllField_Mid6 {
    u8 m_unk00[0x100];
    Unk_DllField_Tail6* m_100;
};

struct Unk_DllField_Scene6 {
    u8 m_unk00[0x1c];
    Unk_DllField_Target6* m_1c;
    u8 m_unk20[0xc];
    Unk_DllField_Chain6* m_2c;
    u8 m_unk30[0x18];
    Unk_DllField_Mid6* m_48;
};

struct Unk_DllField_Binder6 {
    u8 m_unk00[0x28];
    s32 m_28;
    u8 m_unk2c[5];
    u8 m_31;
    u8 m_unk32[2];
    void* m_34;
    u8 m_unk38[4];
    u8* m_3c;
    u8 m_unk40[4];
    u8* m_44;
};

struct Unk_DllField_Slot6 {
    u8 m_unk00[0x78];
    u8 m_78;
    u8 m_79;
    u8 m_unk7a[10];
    void* m_84[3];
};

struct Unk_DllField_Peer6 {
    u8 m_unk00[4];
    Unk_DllField_Slot6* m_04;
};

struct Unk_DllField_Host6 {
    u8 m_unk00[0x24];
    Unk_DllField_Peer6* m_24;
};

#endif
