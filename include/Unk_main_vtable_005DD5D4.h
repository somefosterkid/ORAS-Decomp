#ifndef UNK_MAIN_VTABLE_005DD5D4_H
#define UNK_MAIN_VTABLE_005DD5D4_H

#include "types.h"

// Names are guesses; the offsets are the game's.
class Unk_main_vtable_005DD5D4_Ref {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_main_vtable_005DD5D4_Count {
    u8 m_pad0[0xc];
    s32 m_c;
};

struct Unk_main_vtable_005DD5D4_Arg {
    Unk_main_vtable_005DD5D4_Ref* m_0;
    u8 m_pad4[0xc];
    Unk_main_vtable_005DD5D4_Count* m_10;
};

struct Unk_main_vtable_005DD5D4_Global {
    u8 m_pad0[0x6c];
    void (*m_6c)(void*);
};

class Unk_main_vtable_005DD5D4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_main_vtable_005DD5D4_Arg* arg);
    virtual void vf3(Unk_main_vtable_005DD5D4_Arg* arg);
    u8 unk_4[0x4];
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    void *m_14;  // +0x14, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, classgrow: game access sites
    void *m_24;  // +0x24, classgrow: game access sites
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 unk_29[0x3];
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
};

#endif
