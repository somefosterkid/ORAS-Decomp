#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010B094_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010B094_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00107190.h"
struct Unk_DllBattle_Obj8;

class Unk_DllField_vtable_0010A998;

// The same layout as Unk_DllField_vtable_0010B040 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
struct Unk_DllField_vtable_0010B094 : Unk_DllField_vtable_00107190 {
    virtual ~Unk_DllField_vtable_0010B094();
    virtual void vf2();
    virtual void vf3(s32 a1);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
    virtual void vf8();
    virtual void vf9(u32 a1);  // slot 9 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 16 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 16 slots in the binary)
    u8 unk_20[0x28];
    u32 m_48;  // +0x48, landlint_m2c owner fold
    Unk_DllField_vtable_0010A998 *m_4c;  // fieldinfer: +0x4c, 10 fn (asm)
    Unk_DllField_vtable_0010A998 *m_50;  // fieldinfer: +0x50, 9 fn (asm)
    s32 m_54;  // +0x54, landlint_m2c owner fold
    u8 unk_58[0x18];
    Unk_DllBattle_Obj8 *m_70;  // +0x70, landlint_m2c owner fold
    u8 unk_74[0xc];
    u8 m_80;  // +0x80, landlint_m2c owner fold
    u8 unk_81[0x7];
    f32 m_88;  // fieldinfer: +0x88, 1 fn (asm)
    f32 m_8c;  // fieldinfer: +0x8c, 1 fn (asm)
    f32 m_90;  // fieldinfer: +0x90, 2 fn (asm)
    f32 m_94;  // fieldinfer: +0x94, 2 fn (asm)
    u8 unk_98[0x5];
    char m_9d;  // +0x9d, landlint_m2c owner fold
    u8 unk_9E[0x2];
    u32 m_a0;  // +0xa0, landlint_m2c owner fold
    u8 unk_A4[0x1];
    u8 m_a5;  // fieldinfer: +0xa5, 3 fn (asm)
    u8 m_a6;  // fieldinfer: +0xa6, 2 fn (asm)
    u8 unk_A7[0x1];
    s32 m_a8;  // +0xa8, landlint_m2c owner fold
    s32 m_ac;  // +0xac, landlint_m2c owner fold
    u32 m_b0;  // +0xb0, landlint_m2c owner fold
    u32 m_b4;  // +0xb4, landlint_m2c owner fold
    s32 m_b8;  // +0xb8, landlint_m2c owner fold
    u8 unk_BC[0x5];
    s8 m_c1;  // +0xc1, landlint_m2c owner fold
    s8 m_c2;  // +0xc2, landlint_m2c owner fold
    u8 unk_C3[0x1];
    s32 m_c4;  // +0xc4, landlint_m2c owner fold
    u8 unk_C8[0x8];
    s32 m_d0;  // +0xd0, landlint_m2c owner fold
    s32 m_d4;  // +0xd4, landlint_m2c owner fold
    u8 unk_D8[0x24];
    s8 m_fc;  // +0xfc, landlint_m2c owner fold
    u8 unk_FD[0x21];
    u8 unk_120[0x4];
    u32 m_124;  // fieldinfer: +0x124, 2 fn (asm)
    u8 unk_128[0x18];
};

#endif
