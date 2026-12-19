#ifndef DLLVSDEMO_UNK_DLLVSDEMO_VTABLE_00003484_H
#define DLLVSDEMO_UNK_DLLVSDEMO_VTABLE_00003484_H

#include "types.h"

// The offsets are the game's; the names are guesses.
class Unk_DllVSDemo_vtable_00003484 {
public:
    Unk_DllVSDemo_vtable_00003484();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~Unk_DllVSDemo_vtable_00003484();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    class Callback {
    public:
        virtual void vf0();
    };

    struct Source {
        u32 m_0;  // fieldinfer: +0x0, 2 fn (asm)
        u8 unk_4[0x8];
        u8 m_c;  // fieldinfer: +0xc, 2 fn (asm)
        u8 unk_D[0x3];
        u32 m_10;
    };
    struct Config {
        u8 unk_00;
        u8 m_01;
        u8 unk_02[2];
        u32 m_04;
        u8 unk_8[0x4];
        u8 m_c;  // fieldinfer: +0xc, 2 fn (asm)
        u8 unk_D[0xb];
        u32 m_18[4];
    };
    struct Row {
        u32 m_00;
        u16 m_04[6];
    };

    void* m_04;
    Callback* m_08;
    u8 m_0c;
    u8 unk_0d[7];
    Source* m_14;
    u8 m_18;
    u8 unk_19[3];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    Config* m_28;
    void* m_2c;
    void* m_30;
    void* m_34;
    void* m_38;
    void* m_3c[4];
};

#endif
