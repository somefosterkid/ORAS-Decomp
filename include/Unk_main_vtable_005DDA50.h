#ifndef UNK_MAIN_VTABLE_005DDA50_H
#define UNK_MAIN_VTABLE_005DDA50_H

#include "types.h"
#include "Unk_main_vtable_005DD9BC.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DDA50 : public Unk_main_vtable_005DD9BC {
    Unk_main_vtable_005DDA50();  // ctorgen g6t1011: code.bin:00375AA0 (stores the vptr, in no vtable slot)
    virtual ~Unk_main_vtable_005DDA50();   // slots 0 and 1
    virtual int v2(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, int d);
    virtual int v3(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, int d);
    virtual void v4();
    virtual int v5(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, const char *d);
    virtual int v6(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, int d);
    virtual void v7();

    u32 m_8;   // +0x8 [str]
    u32 m_c;   // +0xc [str]
};

#endif
