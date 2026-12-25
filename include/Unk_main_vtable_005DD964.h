// edited by hand (g6t2636), do not regenerate; was typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD964_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD964_H

#include "types.h"
#include "Unk_main_vtable_005DE33C.h"


// module code.bin; vtable of 2 slots
// RTTI: gfl::grp::RenderTarget
class Unk_main_vtable_005DD964 {
public:
    Unk_main_vtable_005DD964();  // ctor code.bin:00137768
    // the view of size a1 by a2; source (may be 0) gives m_18
    Unk_main_vtable_005DD964(u32 a1, u32 a2, const Unk_main_vtable_005DD964 *source);  // 0x003712B8
    void sub_0014C804(f32 a1, f32 a2, u32 a3, u32 a4);
    virtual ~Unk_main_vtable_005DD964();  // slots 0,1
    u8 m_4;  // +0x4, 2 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 2 fn
    u8 m_c;  // +0xc, 2 fn
    u8 unk_D[0x3];
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 2 fn
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 2 fn
    Unk_main_vtable_005DE33C m_24;  // +0x24, gfl::grp::Viewport
};

// allocated with size 0x40 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DD964_size_check[(sizeof(Unk_main_vtable_005DD964) == 0x40) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
