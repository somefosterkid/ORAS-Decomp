#ifndef UNK_MAIN_VTABLE_005DF4C8_H
#define UNK_MAIN_VTABLE_005DF4C8_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them. The class is an event (base Unk_main_vtable_005D47C0, g6t2619).
extern "C" void sub_main_003016E0(void *dst, u32 size);

struct Unk_main_005DF4C8_Entry {
    u8 unk_00[0x10];
    u8 m_10;
    u8 unk_11[7];
};

struct Unk_main_vtable_005DF4C8 : public Unk_main_vtable_005D47C0 {
    Unk_main_vtable_005DF4C8(void *heap);
    virtual ~Unk_main_vtable_005DF4C8();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    u16 m_18;       // +0x18
    void *m_1c;     // +0x1c
    u32 m_20;       // +0x20
    u32 m_24;       // +0x24
    u32 m_28;       // +0x28
    u32 unk_2c;
    Unk_main_005DF4C8_Entry m_a[4];  // +0x30: two tables of four records, cleared by the constructor
    Unk_main_005DF4C8_Entry m_b[4];  // +0x90
    u32 m_f0;       // +0xf0
    void *m_f4;     // +0xf4
};

#endif
