// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A60_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A60_H

#include "types.h"

class Unk_DllField_vtable_00107604;

// element of the two-entry array at +0x28 (0x3c bytes; its destructor is DllPoke3Select:00000664)
struct Unk_DllPoke3SelectVtable_00007A60_Elem {
    ~Unk_DllPoke3SelectVtable_00007A60_Elem();
    u8 unk_0[0x3c];
};

// module DllPoke3Select; vtable of 2 slots
// RTTI: ...::Camera
class Unk_DllPoke3SelectVtable_00007A60 {
public:
    Unk_DllPoke3SelectVtable_00007A60(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllPoke3Select:00002664
    virtual ~Unk_DllPoke3SelectVtable_00007A60();  // slots 0,1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x18];
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    u32 m_24;  // +0x24, 1 fn
    Unk_DllPoke3SelectVtable_00007A60_Elem m_28[2];
};

// allocated with size 0xa0 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPoke3SelectVtable_00007A60_size_check[(sizeof(Unk_DllPoke3SelectVtable_00007A60) == 0xa0) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
