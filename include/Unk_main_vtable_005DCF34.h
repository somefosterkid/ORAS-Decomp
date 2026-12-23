#ifndef UNK_MAIN_VTABLE_005DCF34_H
#define UNK_MAIN_VTABLE_005DCF34_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_main_vtable_005E1930;
struct Unk_DList;
// the two objects the destructor deletes through their vtable (class unknown; only the virtual destructor is seen)
class Unk_main_005DCF34_Owned {
public:
    virtual ~Unk_main_005DCF34_Owned();
};
// RTTI: app::pss::pss_profile::PssProfileMessageCategory (D1 0x00343544, upstream oras-decomp); the base
// PssProfileCategory (Unk_main_vtable_005DCE84) has an inline empty destructor: the D1 calls no base destructor
struct Unk_main_vtable_005DCF34 {
    virtual ~Unk_main_vtable_005DCF34();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();

    void* m_4;   // +0x4 [ldr]
    u8 unk_8[0x4];
    u32 m_c;   // +0xc [ldr]
    void* m_10;   // +0x10 [ldr]
    u8 m_14;   // +0x14 [ldrb,ldrsb]
    u8 m_15;   // +0x15 [ldrb]
    u8 unk_16[0xa];
    Unk_main_005DCF34_Owned* m_20;   // +0x20 [ldr,str] deleted by the destructor
    Unk_main_005DCF34_Owned* m_24;   // +0x24 [ldr,str] deleted by the destructor
    Unk_main_vtable_005E1930 *m_28;   // +0x28 [ldr]  // fieldinfer: was u32, 1 fn (asm)
    u32 m_2c;   // +0x2c [ldr]
    union {
        struct {
            u16 m_30;   // +0x30 [ldr,ldrsh,strh,strhlt]
            u16 m_32;   // +0x32 [strh,strhgt]
        };
        u32 m_30pair;   // the two as one word: the line size (0x00340E18)
    };
    u8 m_34;   // +0x34 [ldrb,strb]
    u8 unk_35[0x3];
    Unk_DList *m_38;  // +0x38 [ldr] the list that 0x00340E18 appends to
};

#endif
