#ifndef UNK_MAIN_VTABLE_005D7924_H
#define UNK_MAIN_VTABLE_005D7924_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005D7924 {
    virtual ~Unk_main_vtable_005D7924();   // slots 0 and 1
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7(u32 a1, u32 a2, u32 a3);
    virtual void vf8(u32 a1, u32 a2, u32 a3);
    virtual bool vf9();
    virtual void vf10(u32 a1);
    virtual void vf11();
    virtual void vf12();

    void* m_4;   // +0x4 [ldr,str]
    void* m_8;   // +0x8 [ldr]
};

#endif
