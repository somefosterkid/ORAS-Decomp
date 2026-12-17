// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE7DC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE7DC_H

#include "types.h"

class Unk_main_vtable_005E1930;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE7DC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module code.bin; vtable of 2 slots
// RTTI: ...::ImageDBAccessor
class Unk_main_vtable_005DE7DC {
public:
    Unk_main_vtable_005DE7DC(Unk_main_vtable_005E1930 *a1, u32 a2);  // ctor code.bin:003B0208
    virtual ~Unk_main_vtable_005DE7DC();  // slots 0,1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    void * m_4;  // +0x4, 3 fn
    Unk_main_vtable_005DE7DC_Poly *m_8;  // +0x8, 3 fn, slots called 0xc
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    void * m_14;  // +0x14, 3 fn
    void * m_18;  // +0x18, 3 fn
    u8 m_1c;  // +0x1c, 1 fn
    u8 unk_1D[0x3];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 3 fn
    u8 m_2d;  // +0x2d, 1 fn
    u16 m_2e;  // +0x2e, 1 fn
    u8 unk_30[0x58];
};

// allocated with size 0x88 at 5 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DE7DC_size_check[(sizeof(Unk_main_vtable_005DE7DC) == 0x88) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
