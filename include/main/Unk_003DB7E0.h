#ifndef HOIST_UNK_003DB7E0_H
#define HOIST_UNK_003DB7E0_H

#include "types.h"
#include <stddef.h>

struct Unk_003DB7E0_Actor {
    u8 unk_0[0x4c];
    void *m_4c;
    u8 unk_50[0x58];
    u32 m_a8;
};

struct Unk_003DB7E0_Event {
    u8 unk_0[0x18];
    void *m_18;
};

class Unk_main_vtable_005DE89C;

// field object built by sub_003EBE00 (size 0x290)
class Unk_003DB7E0 {
public:
    Unk_003DB7E0(void *heap);
    virtual void Unk_Key();
    u8 unk_4[0x18];
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    Unk_003DB7E0_Actor *m_20;
    u8 unk_24[0x4];
    u8 m_28;  // fieldinfer: +0x28, 2 fn (asm)
    u8 m_29;  // fieldinfer: +0x29, 1 fn (asm)
    u8 m_2a;  // fieldinfer: +0x2a, 1 fn (asm)
    u8 m_2b;  // fieldinfer: +0x2b, 2 fn (asm)
    u8 m_2c;  // fieldinfer: +0x2c, 2 fn (asm)
    u8 unk_2D[0x53];
    Unk_main_vtable_005DE89C *m_80;  // fieldinfer: +0x80, 2 fn (asm)
    u8 unk_84[0x1b8];
    u32 m_23c;  // fieldinfer: +0x23c, 2 fn (asm)
    u8 m_240;  // fieldinfer: +0x240, 2 fn (asm)
    u8 unk_241[0x1];
    u16 m_242;  // fieldinfer: +0x242, 2 fn (asm)
    u16 m_244;  // fieldinfer: +0x244, 2 fn (asm)
    u8 unk_246[0x2a];
    void *m_270;  // fieldinfer: +0x270, 2 fn (asm)
    u8 unk_274[0x8];
    u32 m_27C;
    u32 m_280;  // fieldinfer: +0x280, 1 fn (asm)
    u32 m_284;  // fieldinfer: +0x284, 2 fn (asm)
    u8 unk_288[0x4];
    void *m_28c;  // fieldinfer: +0x28c, 1 fn (asm)
};

class Unk_003EBE00 : public Unk_003DB7E0 {
public:
    Unk_003EBE00(void *heap) : Unk_003DB7E0(heap) {}
    virtual void Unk_Key();
    static void *operator new(size_t size, void *heap);
};

#endif
