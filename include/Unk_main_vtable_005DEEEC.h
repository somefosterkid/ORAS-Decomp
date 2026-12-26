#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEEEC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEEEC_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches.  g6t7751: the base gamesystem::GameEvent (RTTI) and the
// constructor, inlined at its one new-site (code.bin:0x003D4D30).
struct Unk_main_vtable_005DEEEC : public Unk_main_vtable_005D47C0 {
    __forceinline Unk_main_vtable_005DEEEC(void* heap)
        : Unk_main_vtable_005D47C0(heap), m_1c(0), m_24(0), m_28(0), m_44(0), m_45(0), m_47(0), m_48(0), m_4c(0), m_50(0),
          m_58(0), m_5c(0), m_60(0), m_64(0), m_68(0), m_6c(0) {}
    virtual ~Unk_main_vtable_005DEEEC();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    void* m_18;   // +0x18 [ldr,str]
    u32 m_1c;   // +0x1c [ldr,str]
    u8 unk_20[0x4];
    u32 m_24;   // +0x24 [str]
    u32 m_28;   // +0x28 [str]
    u8 unk_2c[0x18];
    u8 m_44;
    u8 m_45;
    u8 unk_46;
    u8 m_47;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    u32 m_54;   // +0x54 [str]
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    u8 m_70;   // +0x70 [ldrb]
};

#endif
