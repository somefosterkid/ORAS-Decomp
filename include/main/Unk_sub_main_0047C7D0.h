#ifndef INCLUDE_UNK_SUB_MAIN_0047C7D0_H
#define INCLUDE_UNK_SUB_MAIN_0047C7D0_H
#include "types.h"
#include "Unk_main_3A5A90.h"
// Types of 0x0047C7D0. Names are guesses from the offsets and sizes the code uses.
struct Unk_0047C7D0_Status {
    u8 m_0;
    s8 m_1;
};
struct Unk_0047C7D0_Out {
    s32 m_0;
    void *m_4;
};
struct Unk_0047C7D0_File : Unk_main_3A5A90 {
    u8 unk_388[0x920 - 0x388];
};
struct Unk_0047C7D0_Archive {
    virtual ~Unk_0047C7D0_Archive();
    u8 unk_4[0x84];
};
struct Unk_0047C7D0_Dir {
    virtual ~Unk_0047C7D0_Dir();
    u8 unk_4[4];
};
struct Unk_0047C7D0_Entry {
    wchar_t m_0[0x5c / sizeof(wchar_t)];
    u8 m_5c;
    u8 unk_5d[3];
};
struct Unk_0047C7D0_ImageA {
    virtual ~Unk_0047C7D0_ImageA();
    u8 unk_4[0x24];
    u8 m_28;
    u8 unk_29[0xb];
    s32 m_34;
    s32 m_38;
    u8 unk_3c[0xc];
    void SetM28(u8 v);
    s32 GetM34();
    s32 GetM38();
};
struct Unk_0047C7D0_ImageB {
    virtual ~Unk_0047C7D0_ImageB();
    u8 unk_4[0x24];
    u8 m_28;
    u8 unk_29[0xf];
    s32 m_38;
    s32 m_3c;
    u8 unk_40[0x10];
    void SetM28(u8 v);
    s32 GetM38();
    s32 GetM3c();
};
#endif
