#ifndef MAIN_UNK_MAIN_0048D65C_H
#define MAIN_UNK_MAIN_0048D65C_H
#include "types.h"
#include "Vec3.h"

// Object with GetHeap at vtable slot 0x34 (name is a guess).
class Unk_main_0048D65C_Heap {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual Unk_main_0048D65C_Heap *GetHeap();
};

// 0xC-byte object made by sub_main_00112090.
struct Unk_main_0048D65C_Holder {
    u32 m_0;
    Unk_main_0048D65C_Heap *m_4;
    u32 m_8;
};

struct Unk_main_0048D65C_Param {
    s32 m_0;
    Vec3 m_4;
    f32 m_10;
    u32 m_14;
};

struct Unk_main_0048D65C_Self {
    u8 m_0[0x10];
    s8 m_10;
    u8 m_11[0x28 - 0x11];
    Unk_main_0048D65C_Param m_28;
    s32 m_40;
    u8 m_44;
    Unk_main_0048D65C_Holder *m_48;
    Unk_main_0048D65C_Holder *m_4c;
    Unk_main_0048D65C_Holder *m_50;
    void *m_54;
    s32 m_58;
};
#endif
