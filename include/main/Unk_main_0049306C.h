#ifndef MAIN_UNK_MAIN_0049306C_H
#define MAIN_UNK_MAIN_0049306C_H
#include "types.h"
// The names are guesses: only the offsets and widths are the game's.
struct Unk_main_0049306C_Arg3 {
    u8 unk_0[4];
    s16 m_4;
    u8 unk_6[2];
    const void *m_8;
};
struct Unk_main_0049306C_Out {
    u8 unk_0[0x1C];
    s32 m_1C;
    s32 m_20;
    u8 m_24[0x40];
};
// vtable slot 5 (+0x14) returns s32; the record at +0xC is read after that call.
class Unk_main_0049306C_Node {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5();
    u8 unk_4[8];
    s32 m_C;
    s32 m_10;
};
struct Unk_main_0049306C_Rec {
    u8 unk_0[0x10];
};
#endif
