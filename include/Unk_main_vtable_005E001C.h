#ifndef UNK_MAIN_VTABLE_005E001C_H
#define UNK_MAIN_VTABLE_005E001C_H

#include "types.h"

// The receiver of the messages (slot 3 takes a message and a flag).
class Unk_main_vtable_005E001C_Listener {
public:
    virtual void vf0(u32 a);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const void* msg, u32 flag);
};

struct Unk_main_vtable_005E001C_Obj14 {
    u8 m_pad0[0x14];
    void* m_14;
};

// Names are guesses; offsets and slots are the game's.
class Unk_main_vtable_005E001C {
public:
    virtual ~Unk_main_vtable_005E001C();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7(u32 a1, u32 a2);
    virtual void vf8();
    virtual void vf9(u32 a1, u32 a2);
    virtual void vf10();
    virtual void vf11(const u32* a, u32 b);
    virtual void vf12(u32 a1, u32 a2);
    virtual void vf13();
    virtual bool vf14(const Unk_main_vtable_005E001C_Obj14* p, u32 a, u32 b);
    virtual void vf15(u32 a1, u32 a2, u32 a3);
    virtual void vf16(u32 a1, u32 a2);
    virtual void vf17(void* a);
    virtual void vf18(u32 a, u32 b);
    virtual void vf19();

    u8 m_4;  // +0x4, classgrow: game access sites
    u8 m_pad5[0x3];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 m_pad14[0x4];
    Unk_main_vtable_005E001C_Listener* m_18;
    u32 m_1c;
    void* m_20;
    u8 m_24;  // +0x24, classgrow: game access sites
    u8 m_25;  // +0x25, classgrow: game access sites
    u8 m_26;
    u8 m_27;
    u32 m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_30[8];
    u32 m_38;
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u32 m_40;  // +0x40, classgrow: game access sites
    u32 m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    u32 m_4c;  // +0x4c, classgrow: game access sites
    u32 m_50;  // +0x50, classgrow: game access sites
    u32 m_54;  // +0x54, classgrow: game access sites
    u32 m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;
    f32 m_60;  // fieldinfer: +0x60, 1 fn (asm)
    u8 unk_64[0x4];
    u8 m_68;  // +0x68, classgrow: game access sites
    u8 unk_69[0x3];
};

#endif
