#ifndef UNK_DLLFIELD_VTABLE_0010ACCC_H
#define UNK_DLLFIELD_VTABLE_0010ACCC_H

#include "types.h"

class Unk_main_vtable_005E0374;
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_PssSubProcIfaces.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_0010ACCC_Sub {
    u8 unk_0[0x1c];
    u8** m_1c;   // +0x1c: pointer to a base address
    u8 unk_20[4];
    Unk_main_vtable_005E0374* m_24;   // +0x24
};

struct Unk_DllField_0010ACCC_Link {
    u8 unk_0[0x14];
    Unk_DllField_0010ACCC_Sub* m_14;   // +0x14
};

// bases: PssSubProcBase at +0x0, two interfaces at +0x38 and +0x50
// the record DllField:0x00070040 writes into m_28any
struct Unk_DllField_ACCCReq {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u8 m_0c;
    u8 m_0d;
    u8 m_0e;
    u16 m_10;
    u8 *m_14;
    u32 m_18;
    u8 m_1c;
    u8 m_1d;
};

struct Unk_DllField_vtable_0010ACCC : public Unk_DllField_vtable_0010AA50,
                                      public Unk_DllField_SubProcIface38,
                                      public Unk_DllField_SubProcListener50 {
    virtual ~Unk_DllField_vtable_0010ACCC();   // slots 0 and 1
    virtual void vf5(s32 phase);

    u8 unk_54[0x1];
    u8 m_55;   // +0x55 [ldrb,strb]
    u8 m_56;   // +0x56 [ldrb,strb]
    u8 m_57;   // +0x57 [ldrb,strb]
    u32 m_58;   // +0x58 [ldr]
    void* m_5c;   // +0x5c [ldr]
    u32 m_60;   // +0x60 [ldr]
    u32 m_64;   // +0x64 [ldr]
    class Unk_FieldUnit_0016BD7C *m_68;   // +0x68 (DllField:0x00070040)
    void* m_6c;   // +0x6c [ldr]
    f32 m_70;  // fieldinfer: +0x70, 1 fn (asm)
    u8 unk_74[0x3bc];
    u32 m_430;   // +0x430 [str]
};

#endif
