// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE87C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE87C_H

#include "types.h"

class Unk_main_vtable_005E1930;

// module code.bin; vtable of 2 slots
// RTTI: pml::personal::MegaEvolveTableCache
class Unk_main_vtable_005DE87C {
public:
    Unk_main_vtable_005DE87C(Unk_main_vtable_005E1930 *a1);  // ctor code.bin:0011F364
    virtual ~Unk_main_vtable_005DE87C();  // slots 0,1
    u32 m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 1 fn
};

// allocated with size 0x10 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DE87C_size_check[(sizeof(Unk_main_vtable_005DE87C) == 0x10) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
