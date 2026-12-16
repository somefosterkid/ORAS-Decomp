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
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(const u32* a, u32 b);
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14(const Unk_main_vtable_005E001C_Obj14* p, u32 a, u32 b);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void* a);
    virtual void vf18(u32 a, u32 b);
    virtual void vf19();

    u8 m_pad4[0x14];
    Unk_main_vtable_005E001C_Listener* m_18;
    u32 m_1c;
    void* m_20;
    u8 m_pad24[2];
    u8 m_26;
    u8 m_27;
    u8 m_pad28[8];
    u8 m_30[8];
    u32 m_38;
    u8 m_pad3c[0x20];
    u32 m_5c;
    u8 unk_60[0xc];  // typeinfer: object size from the allocation sites
};

#endif
