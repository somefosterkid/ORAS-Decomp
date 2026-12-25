#ifndef UNK_MAIN_VTABLE_005DA6C8_H
#define UNK_MAIN_VTABLE_005DA6C8_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DA6C8 : public Unk_main_RootObject {
#ifdef UNK_MAIN_VTABLE_005DA6C8_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005DA6C8();   // slots 0 and 1
#else
    virtual ~Unk_main_vtable_005DA6C8() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
    virtual void vf4();

    u32 m_4;   // +0x4 [ldr]
    u32 m_8;   // +0x8 [ldr]
    u8 unk_c[0xc];
    u32 m_18;   // +0x18 [ldr]
    u16 m_1c;   // +0x1c [ldrh]
    u16 m_1e;   // +0x1e [ldrh]
    u8 unk_20[0x48];
    u32 m_68;   // +0x68 [ldr]
    u32 m_6c;   // +0x6c [ldr]
    u8 unk_70[0x54];
    u32 m_c4;   // +0xc4 [ldr]
    u8 unk_c8[0x48];
    void* m_110;   // +0x110 [ldr]
    u32 m_114;   // +0x114 [ldr]
    u8 unk_118[0x178];
    u32 m_290;   // +0x290 [str]
    u32 m_294;   // +0x294 [str]
    u8 unk_298[0x148];
    u32 m_3e0;   // +0x3e0 [ldr]
    void* m_3e4;   // +0x3e4 [ldr]
    u8 unk_3e8[0x4];
    void* m_3ec;   // +0x3ec [ldr]
    u32 m_3f0;   // +0x3f0 [ldr]
    void* m_3f4;   // +0x3f4 [ldr,str]
    u8 unk_3f8[0x4];
    void* m_3fc;   // +0x3fc [ldr]
    u32 m_400;   // +0x400 [ldr]
    u8 unk_404[0x8];
    void* m_40c;   // +0x40c [ldr,str]
};

#endif
