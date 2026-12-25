#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_29CF4_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_29CF4_H
#include "types.h"

struct Unk_DllSangoZukan_29CF4_Source {  // +0x40: slot 18 is called
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
};
// Guessed: the objects 0x00029CF4 and 0x0002A808 work on. Only offsets and slots are the game's.
struct Unk_DllSangoZukan_29CF4_Part {  // +0x20
    virtual ~Unk_DllSangoZukan_29CF4_Part();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_DllSangoZukan_29CF4_Model {  // +0x38
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 a);
};
struct Unk_DllSangoZukan_29CF4 {
    u8 unk_0[0x1c];
    void *m_1c;  // +0x1c: a record table
    Unk_DllSangoZukan_29CF4_Part *m_20;
    u8 unk_24[0xd];
    u8 m_31;
    u8 unk_32[0x6];
    Unk_DllSangoZukan_29CF4_Model *m_38;
    u8 unk_3c[0x4];
    Unk_DllSangoZukan_29CF4_Source *m_40;
    u8 m_44;
};
#endif
