#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010B040_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010B040_H

#include "types.h"
#include "iface/Unk_iface_field_SubWindowProc.h"

// Unk_DllField_vtable_0010B040 (module DllField, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllField_vtable_0010B040: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllField_vtable_0010B040_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

class Unk_DllField_vtable_0010B040 : public Unk_iface_field_SubWindowProc {
public:
    Unk_DllField_vtable_0010B040(void *param);  // constructor, DllField:000C5EB8
    virtual ~Unk_DllField_vtable_0010B040();  // slots 0,1, DllField:000C5F30, 000C5EF8
    virtual u32 vf2();  // slot 2, DllField:000C5E3C (its code also reads r1)
    virtual void vf3();  // slot 3, DllField:000C5D54
    virtual void vf4();  // slot 4, DllField:000C5E20
    virtual void vf5();  // slot 5, DllField:000C5D74
    virtual void vf6();  // slot 6, DllField:000D9E98
    virtual void vf7();  // slot 7, DllField:0001EE28
    virtual void vf8();  // slot 8, DllField:0001EE2C
    void *m_24;  // +0x24, 2 fn: the constructor's parameter
    void *m_28;  // +0x28, 1 fn
    Unk_DllField_vtable_0010B040_Poly *m_2c;  // +0x2c, 5 fn, slots called: 0x4,0x14
};

// 32-bit build: the object is at least 0x30 bytes (highest member seen).
#endif
