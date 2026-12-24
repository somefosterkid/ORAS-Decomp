#ifndef UNK_MAIN_VTABLE_005DC360_H
#define UNK_MAIN_VTABLE_005DC360_H

#include "types.h"
#include "proto/sub_002FFAAC.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_SlotCall;
class Unk_main_vtable_005DC1FC;
struct Unk_SoundFileHook;

// Three vtables in one object (+0x0, +0x40, +0x8C), as its deleting destructor stores them. The bases whose destructors
// have a body (empty after inlining) are the ones whose vtables survive there.
struct Unk_main_vtable_005DC360_Base0 {
    virtual ~Unk_main_vtable_005DC360_Base0() {}

    Unk_main_vtable_005DC1FC *m_4;   // +0x4 [ldr,ldrb]
    u32 m_8;   // +0x8 [ldr]
    u32 m_c;   // +0xc [str]
    u32 m_10;   // +0x10 [str]
    u32 m_14;   // +0x14 [str]
    u32 m_18;   // +0x18 [str]
    u32 m_1c;   // +0x1c [str]
    u32 m_20;   // +0x20 [str]
    u32 m_24;   // +0x24 [str]
    u8 unk_28[0x8];
    u32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    u8 unk_34[0x8];
    u32 m_3c;   // +0x3c [str]
};

struct Unk_main_vtable_005DC360_Base40 {
    virtual ~Unk_main_vtable_005DC360_Base40() { Finalize(); }
    void Finalize() {}

    u32 m_44;   // +0x44 [str]
    u32 m_48;   // +0x48 [str]
    u32 m_4c;   // +0x4c [str]
    u32 m_50;   // +0x50 [str]
    u32 m_54;   // +0x54 [str]
    u32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    u32 m_5c;  // fieldinfer: +0x5c, 1 fn (asm)
    u8 unk_60[0x8];
    u32 m_68;   // +0x68 [str]
    u32 m_6c;   // +0x6c [str]
    u32 m_70;   // +0x70 [str]
    u32 m_74;   // +0x74 [str]
    u32 m_78;  // fieldinfer: +0x78, 1 fn (asm)
    u32 m_7c;  // fieldinfer: +0x7c, 1 fn (asm)
    u8 unk_80[0x8];
    u32 m_88;   // +0x88 [str]
};

struct Unk_main_vtable_005DC360_Base8C {
    virtual ~Unk_main_vtable_005DC360_Base8C() { Finalize(); }
    void Finalize() {}

    u32 m_90;   // +0x90 [str]
    u32 m_94;   // +0x94 [str]
    u32 m_98;   // +0x98 [str]
    u32 m_9c;   // +0x9c [str]
    u32 m_a0;   // +0xa0 [str]
    u32 m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    u32 m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
    u8 unk_AC[0x8];
    u32 m_b4;   // +0xb4 [str]
    u32 m_b8;   // +0xb8 [str]
    u32 m_bc;   // +0xbc [str]
    u8 unk_C0[0x8];
    u32 m_c8;  // fieldinfer: +0xc8, 1 fn (asm)
    u8 unk_CC[0x8];
    u32 m_d4;   // +0xd4 [str]
    u8 m_d8[0x18];   // +0xd8, stream buffer pool (address passed on)
    u32 m_f0;   // +0xf0 [str]
    u32 m_f4;  // fieldinfer: +0xf4, 1 fn (asm)
    u32 m_f8;   // +0xf8 [str]
    u32 m_fc;   // +0xfc [str]
    u32 m_100;   // +0x100 [str]
    u32 m_104;   // +0x104 [str]
    u32 m_108;   // +0x108 [str]
    u32 m_10c;   // +0x10c [str]
    Unk_SlotCall *m_110;   // +0x110 [str]  // fieldinfer: was u32, 3 fn (asm)
    Unk_SoundFileHook *m_114;   // +0x114 [str]  // external file opener
};

struct Unk_main_vtable_005DC360 : Unk_main_vtable_005DC360_Base0, Unk_main_vtable_005DC360_Base40,
                                  Unk_main_vtable_005DC360_Base8C {
    virtual ~Unk_main_vtable_005DC360();   // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2);
    void Finalize() {}
    static void operator delete(void* p) { sub_002FFAAC(p); }
};

#endif
