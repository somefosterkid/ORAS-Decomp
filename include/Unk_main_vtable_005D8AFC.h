#ifndef UNK_MAIN_VTABLE_005D8AFC_H
#define UNK_MAIN_VTABLE_005D8AFC_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005D8AFC : public Unk_main_RootObject {
#ifdef UNK_MAIN_VTABLE_005D8AFC_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D8AFC();   // slots 0 and 1
#else
    virtual ~Unk_main_vtable_005D8AFC() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store

    u32 m_4;  // +0x4, classgrow: game access sites
    f32 m_8;   // +0x8 [vf]
    u32 m_c;   // +0xc [str]
    u32 m_10;   // +0x10 [str]
    u32 m_14;   // +0x14 [str]
    u32 m_18;   // +0x18 [str]
    u32 m_1c;   // +0x1c [str]
    u32 m_20;   // +0x20 [str]
    u8 m_24;   // +0x24 [strb]
    u8 m_25;   // +0x25 [strb]
    u8 unk_26[0x2];
    u32 m_28;   // +0x28 [str]
    u8 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 unk_2E[0x2];
    u32 m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x4];
    u8 m_38;   // +0x38 [strb]
    u8 unk_39[0x3];
    u32 m_3c;   // +0x3c [str]
    u32 m_40;   // +0x40 [str]
    u8 m_44;   // +0x44 [strb]
    u8 m_45;   // +0x45 [strb]
    u8 unk_46[0x2];
    u32 m_48;   // +0x48 [str]
    u32 m_4c;   // +0x4c [str]
    u32 m_50;   // +0x50 [str]
    u8 unk_54[0x4];
    u32 m_58;   // +0x58 [str]
    f32 m_5c;   // +0x5c [vf]
};

#endif
