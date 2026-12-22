#ifndef UNK_DLLFIELD_VTABLE_001072AC_H
#define UNK_DLLFIELD_VTABLE_001072AC_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D47C0


// the object at +0x20 (its constructor is inlined in DllField:0001C4D0)
struct Unk_DllField_vtable_001072AC_20 {
    Unk_DllField_vtable_001072AC_20()
        : m_0(0), m_4(0), m_8(0), m_c(0) {
        m_12 = 0;
        m_13 = 0;
        m_10 = 0;
        m_11 = 0;
        m_14 = 0;
        m_15 = 0;
        m_16 = 0;
    }
    void* m_0;
    void* m_4;
    void* m_8;
    void* m_c;   // [ldr,str]
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u8 m_14;     // [ldrb]
    u8 m_15;     // [ldrb]
    u8 m_16;
};

struct Unk_DllField_vtable_001072AC : Unk_main_vtable_005D47C0 {
    Unk_DllField_vtable_001072AC(void* heap);
    virtual ~Unk_DllField_vtable_001072AC();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();

    void* m_18;   // +0x18 [ldr]: the constructor's parameter
    u32 m_1c;   // +0x1c [ldr,str]
    Unk_DllField_vtable_001072AC_20 m_20;
    void* m_38;   // +0x38 [ldr]
    u32 m_3c;   // +0x3c [ldr]
    u8 m_40;   // +0x40 [ldrb,ldrsb,strb]
};

#endif
