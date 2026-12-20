#ifndef UNK_MAIN_VTABLE_005DCDCC_H
#define UNK_MAIN_VTABLE_005DCDCC_H

#include "types.h"
#include "Unk_0033B918.h"
#include "Unk_main_vtable_005DD490.h"

// Objects reached from the fields of Unk_main_vtable_005DCDCC (names are guesses, offsets are the game's).
struct Unk_Ctl158 {
    u8 unk_0[0x20];
    u32 m_20;   // +0x20
    u8 m_24;    // +0x24
    u8 m_25;    // +0x25
};

struct Unk_Flag13C : Unk_0033B918 {
    u8 unk_2e[0x1094 - 0x2E];
    Unk_0033B918* m_1094;   // +0x1094
};

// Members whose destructor does nothing but is not inlined (the game's empty destructor, code.bin:00126174).
struct Unk_NopDtor4 {
    u8 unk_0[4];
    ~Unk_NopDtor4();
};

struct Unk_Obj50 {
    u8 unk_0[4];
    ~Unk_Obj50();
    s32 sub_0016A394();
};

struct Unk_NopDtor8 {
    u8 unk_0[8];
    ~Unk_NopDtor8();
};

struct Unk_Node1E4 {
    u8 unk_0[8];
    s32 m_08;   // +0x08
    u8 unk_0c[6];
    u8 m_12;    // +0x12
};

struct Unk_Pool16AC0 {
    u8 unk_0[0x16AC0];
};

struct Unk_Node1C {
    Unk_Pool16AC0* m_0;   // +0x00
    u8 unk_4[0x1E0];
    Unk_Node1E4* m_1e4;   // +0x1E4
};

struct Unk_Node14 {
    u8 unk_0[0x1C];
    Unk_Node1C* m_1c;   // +0x1C
    u8 unk_20[0x18];
    u32 m_38;           // +0x38
};

struct Unk_Node40 {
    u8 unk_0[0x14];
    Unk_Node14* m_14;   // +0x14
};

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DD490

class Unk_main_flow_001ED6C0_A0;

struct Unk_main_vtable_005DCDCC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a);
    virtual void vf4(u32 a, u8 v);
    virtual void vf5(u32 a1);
    virtual void vf6(u32 a, u32 b, u32 c);
    virtual ~Unk_main_vtable_005DCDCC();

    void sub_00340030(u32 a, u32 b);
    void Enter(u32 a, u32 b) {
        sub_00340030(a, b);
        m_15c = 2;
        m_13c->Set2D(0);
        m_13c->m_1094->Set2D(0);
    }

    void *m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u32 m_14;   // +0x14 [ldr]
    u8 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u8 unk_19[0x3];
    void* m_1c;   // +0x1c [ldr]
    u32 m_20;   // +0x20 [str]
    u8 m_24;   // +0x24 [ldrb]
    u8 unk_25[0x8];
    u8 m_2d;   // +0x2d [strb]
    u8 unk_2E[0x2];
    u32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    u8 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    u8 m_35;  // fieldinfer: +0x35, 1 fn (asm)
    u8 m_36;  // fieldinfer: +0x36, 1 fn (asm)
    u8 unk_37[0x1];
    u32 m_38;   // +0x38 [ldr]
    u32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    Unk_Node40* m_40;   // +0x40 [ldr]
    u32 m_44;   // +0x44 [ldr]
    u8 m_48;   // +0x48 [strb]
    u8 unk_49[0x3];
    void *m_4c;  // fieldinfer: +0x4c, 4 fn (asm)
    Unk_Obj50 m_50;
    u8 unk_54[0x40];
    u32 m_94;   // +0x94 [ldr]
    u8 unk_98[0x98];
    u32 m_130;  // fieldinfer: +0x130, 3 fn (asm)
    Unk_main_flow_001ED6C0_A0 *m_134;  // fieldinfer: +0x134, 5 fn (asm)
    u8 m_138;  // fieldinfer: +0x138, 2 fn (asm)
    u8 unk_139[0x3];
    Unk_Flag13C* m_13c;   // +0x13c [ldr]
    Unk_main_vtable_005DD490 m_140;
    Unk_Ctl158* m_158;   // +0x158 [ldr]
    u8 m_15c;   // +0x15c [strb]
    u8 unk_15D[0x3];
    void *m_160;  // fieldinfer: +0x160, 1 fn (asm)
    u8 m_164;   // +0x164 [strb]
    u8 unk_165[0x3];
    u32 m_168;  // fieldinfer: +0x168, 2 fn (asm)
    u8 unk_16C[0x4];
    Unk_NopDtor8 m_170;
    Unk_NopDtor4 m_178;
};

#endif
