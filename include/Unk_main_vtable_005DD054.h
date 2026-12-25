// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD054_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD054_H

#include "types.h"


// module code.bin; vtable of 2 slots
// RTTI: app::tool::MenuCursor
class Unk_main_vtable_005DD054 {
public:
    Unk_main_vtable_005DD054(void *a1);  // ctor code.bin:00347528
    virtual ~Unk_main_vtable_005DD054();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    void *m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
};

// allocated with size 0x18 at 23 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DD054_size_check[(sizeof(Unk_main_vtable_005DD054) == 0x18) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
