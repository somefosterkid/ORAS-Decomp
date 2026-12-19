#ifndef UNK_MAIN_VTABLE_005DF4E8_H
#define UNK_MAIN_VTABLE_005DF4E8_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DF4E8 : public Unk_main_vtable_005D47C0 {
    Unk_main_vtable_005DF4E8(void* p0);   // inlined into its 'new' sites (g6t207)
    virtual ~Unk_main_vtable_005DF4E8();   // slots 0 and 1
    virtual void vf6(u32 a1);
    virtual void vf7(u32 a1);

    void* m_18;   // +0x18 [ldr]
    s8 m_1C;   // +0x1C [ctor]
    s8 m_1D;   // +0x1D [ctor]
    u8 unk_1E[0x5d];  // typeinfer: highest offset the code touches

};

#endif
