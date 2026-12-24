#ifndef UNK_MAIN_VTABLE_005DC360_H
#define UNK_MAIN_VTABLE_005DC360_H

#include "types.h"
#include "proto/sub_002FFAAC.h"
#include "nw/snd/SoundManager.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_main_vtable_005DC1FC;
struct Unk_SoundFileHook;
struct Unk_SoundPlayer;
struct Unk_main_vtable_005DC4B4;
class Unk_main_vtable_005DC848;
class Unk_main_vtable_005DC3E8;

// Addresses of the loaded data; 0x0032BF40 passes its second base on (tested for 0, then +0xc). The names are guesses.
struct Unk_SoundItemTable {
    u8 unk_0[0xc];
};
struct Unk_SoundFileTable {
    u8 unk_0[4];
};
struct Unk_SoundDataTable : Unk_SoundItemTable, Unk_SoundFileTable {};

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
    Unk_SoundPlayer *m_1c;   // +0x1c, one per player id
    Unk_SoundManager<Unk_main_vtable_005DC4B4> m_20;   // +0x20, sequence sounds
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
    Unk_SoundManager<Unk_main_vtable_005DC848> m_6c;   // +0x6c, wave sounds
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
    Unk_SoundManager<Unk_main_vtable_005DC3E8> m_b8;   // +0xb8, stream sounds
    u8 m_d8[0x18];   // +0xd8, stream buffer pool (address passed on)
    u32 m_f0;   // +0xf0 [str]
    u32 m_f4;  // fieldinfer: +0xf4, 1 fn (asm)
    u32 m_f8;   // +0xf8 [str]
    u32 m_fc;   // +0xfc [str]
    u32 m_100;   // +0x100 [str]
    u32 m_104;   // +0x104 [str]
    u32 m_108;   // +0x108 [str]
    u32 m_10c;   // +0x10c [str]
    Unk_SoundDataTable *m_110;   // +0x110, addresses of loaded data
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
