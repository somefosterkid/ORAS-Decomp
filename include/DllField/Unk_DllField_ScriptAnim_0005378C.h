#ifndef DLLFIELD_UNK_DLLFIELD_SCRIPTANIM_0005378C_H
#define DLLFIELD_UNK_DLLFIELD_SCRIPTANIM_0005378C_H
#include "types.h"
// Guessed layouts for the script command at DllField:0x0005378C; only the offsets are the game's.
struct Unk_5378C_Script {
    u32 m_0;
    u32 m_4; // +0x04 handed to the argument reader
};
struct Unk_5378C_Args {
    u32 m_cmd; // +0x00
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};
struct Unk_5378C_Ref {
    u8 m_pad0[0x14];
    void *m_14; // +0x14
};
struct Unk_5378C_Sys {
    u8 m_pad0[0x18];
    void *m_18;           // +0x18
    Unk_5378C_Ref *m_1c;  // +0x1C
};
struct Unk_5378C_Root {
    u8 m_pad0[0xC];
    Unk_5378C_Sys *m_0c; // +0x0C
};
struct Unk_5378C_WorkW {
    void *m_anim;
    u32 m_4;
    u32 m_8;
};
struct Unk_5378C_WorkB {
    void *m_anim;
    u16 m_4;
    u16 m_6;
    u32 m_8;
};
struct Unk_5378C_WorkM {
    void *m_anim;
    u32 m_4;
};
#endif
