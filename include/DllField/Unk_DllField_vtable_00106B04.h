#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106B04_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106B04_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00107190.h"
#include "Unk_main_vtable_005DD490.h"

class Unk_DllGts_vtable_00020780;

// A Unk_DllField_vtable_00107190 that also owns a heap object at +0x24. Names guessed; only the
// offsets are the game's.
// not two plain floats: the game passes it on the stack, not in VFP registers
struct Unk_DllField_vtable_00106B04_Pos {
    union { f32 x; u32 xw; };
    f32 y;
};
// the level between 00107190 and 00106B04: its byte at +0x20 is stored before 00106B04's vtable
struct Unk_DllField_vtable_00106B04_Base : public Unk_DllField_vtable_00107190 {
    Unk_DllField_vtable_00106B04_Base() {}
    Unk_DllField_vtable_00106B04_Base(u8 *value1C) : Unk_DllField_vtable_00107190(value1C), m_20(0) {}
    u8 m_20;
};
class Unk_DllField_vtable_00106B04 : public Unk_DllField_vtable_00106B04_Base {
public:
    Unk_DllField_vtable_00106B04() {}
    Unk_DllField_vtable_00106B04(u8 *a1, u32 a2, u32 a3, Unk_DllField_vtable_00106B04_Pos pos);
    virtual ~Unk_DllField_vtable_00106B04();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_main_vtable_005DD490 m_heap;
    u32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    void *m_44;  // fieldinfer: +0x44, 2 fn (asm)
    void *m_48;  // fieldinfer: +0x48, 2 fn (asm)
    u32 m_4c;
    u32 m_50;
    Unk_DllField_vtable_00106B04_Pos m_54;
    void *m_5c;  // fieldinfer: +0x5c, 2 fn (asm)
    Unk_DllGts_vtable_00020780 *m_60;  // fieldinfer: +0x60, 7 fn (asm)
    void *m_64;  // fieldinfer: +0x64, 4 fn (asm)
    u32 m_68;  // fieldinfer: +0x68, 2 fn (asm)
    u8 m_6c;  // fieldinfer: +0x6c, 2 fn (asm)
    u8 m_6d;  // fieldinfer: +0x6d, 1 fn (asm)
    u8 m_6e;  // fieldinfer: +0x6e, 2 fn (asm)
    u8 unk_6F[0x1];
    u32 m_70;  // fieldinfer: +0x70, 1 fn (asm)
    u8 m_74;  // fieldinfer: +0x74, 2 fn (asm)
    u8 m_75;  // fieldinfer: +0x75, 2 fn (asm)
};

#endif
