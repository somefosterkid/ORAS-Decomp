#ifndef UNK_MAIN_VTABLE_005DE3AC_H
#define UNK_MAIN_VTABLE_005DE3AC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DC884

struct Unk_main_Part3AC {
    u8 m_unk00[0x20];
    void f_00337038();
    ~Unk_main_Part3AC();
};

struct Unk_main_vtable_005DE3AC {
    virtual ~Unk_main_vtable_005DE3AC();   // slots 0 and 1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    void* m_4;   // +0x4 [ldr,str]
    u8 unk_8[4];
    Unk_main_Part3AC m_c;   // +0xc
};

#endif
