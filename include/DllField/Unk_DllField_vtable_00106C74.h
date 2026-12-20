#ifndef UNK_DLLFIELD_VTABLE_00106C74_H
#define UNK_DLLFIELD_VTABLE_00106C74_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_vtable_00106C74 {
    Unk_DllField_vtable_00106C74();  // ctorgen g6t1011: DllField:000099A0 (stores the vptr, in no vtable slot)
    virtual ~Unk_DllField_vtable_00106C74();   // slots 0 and 1

    u8 unk_4[0x4];
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0xe];
    u16 m_26;  // +0x26, classgrow: game access sites
    u16 m_28;  // +0x28, classgrow: game access sites
    u16 m_2a;  // +0x2a, classgrow: game access sites
    u16 m_2c;  // +0x2c, classgrow: game access sites
    u16 m_2e;  // +0x2e, classgrow: game access sites
    u16 m_30;  // +0x30, classgrow: game access sites
    u16 m_32;  // +0x32, classgrow: game access sites
    u16 m_34;  // +0x34, classgrow: game access sites
    u8 unk_36[0x6];
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u8 unk_40[0x8];
    u32 m_48;   // +0x48 [str]
    u32 m_4c;   // +0x4c [str]
};

#endif
