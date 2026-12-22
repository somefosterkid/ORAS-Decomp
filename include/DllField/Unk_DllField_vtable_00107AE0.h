#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107AE0_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107AE0_H

#include "types.h"
#include "Unk_StructorLayouts.h"
#include "DllField/Unk_FieldScript.h"

// Derived from Unk_main_vtable_005D47C0; releases a part of the device at +0x1C on destruction.
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00107AE0 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_00107AE0(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; m_5D = 0; }
    virtual ~Unk_DllField_vtable_00107AE0();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    s32 m_18;
    Unk_FSDev* m_dev;
    u8 unk_20[0x30];
    u32 m_50;  // +0x50, classgrow: game access sites
    u16 m_54;  // fieldinfer: +0x54, 1 fn (asm)
    u8 m_56;  // fieldinfer: +0x56, 1 fn (asm)
    u8 m_57;  // fieldinfer: +0x57, 1 fn (asm)
    u8 unk_58[0x5];
    s8 m_5D;
};

Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void sub_003F6A88(Unk_FSPart* p);

#endif
