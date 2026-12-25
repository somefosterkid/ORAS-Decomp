// DllField:0x000390F8: the object a FieldMoveCtrl part of mode 2 hands its target to (vtable slot 16)
#ifndef INCLUDE_DLLFIELD_UNK_TARGET_000390F8_H
#define INCLUDE_DLLFIELD_UNK_TARGET_000390F8_H

#include "types.h"
#include "main/Unk_004D4944.h"

// what slot 31 answers with
struct Unk_DllField_Found390F8 {
    u8 m_0[0x5c];
    Unk_004D4944 m_5c;
};
// the model the owner of the part drives
struct Unk_DllField_Model390F8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u16 a);
    u8 m_4[0x10];
    f32 m_14;
    u8 m_18[4];
    f32 m_1c;
    u8 m_20[0x2a];
    u16 m_4a;
    u8 m_4c[0xfc];
    u8 m_148;
    u8 m_149[7];
    s32 m_150;
    s32 m_154;
    s32 m_158;
    s32 m_15c;
    s32 m_160;
    s32 m_164;
};

class Unk_DllField_Target_000390F8 {
public:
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
    virtual void vf16(Unk_DllField_Model390F8 *model);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual Unk_DllField_Found390F8 *vf31();
};

#endif
