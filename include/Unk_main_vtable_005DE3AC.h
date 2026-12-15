// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE3AC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE3AC_H

#include "types.h"


// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005DC884 at +0x4 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DE3AC {
public:
    virtual ~Unk_main_vtable_005DE3AC();  // slots 0,1
    u32 m_4;  // +0x4, 3 fn
    u8 unk_8[0x24];
};

// allocated with size 0x2c at 6 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_main_vtable_005DE3AC) == 0x2c, "object size from the allocation sites");
#endif
#endif
