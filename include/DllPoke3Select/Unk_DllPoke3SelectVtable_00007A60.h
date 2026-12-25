// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A60_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A60_H

#include "types.h"
#include "Vec3.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007A4C.h"

class Unk_DllField_vtable_00107604;

// element of the two-entry array at +0x28 (0x3c bytes; its destructor is DllPoke3Select:00000664)

// module DllPoke3Select; vtable of 2 slots
// RTTI: ...::Camera
class Unk_DllPoke3SelectVtable_00007A60 {
public:
    Unk_DllPoke3SelectVtable_00007A60(Unk_main_Heap *heap, Unk_DllField_vtable_00107604 *camera, u32 a3);  // ctor DllPoke3Select:00002664
    virtual ~Unk_DllPoke3SelectVtable_00007A60();  // slots 0,1
    Unk_DllField_vtable_00107604 *m_4;  // +0x4, 1 fn
    Vec3 m_8;   // +0x8: read from the camera by code.bin:004CBA54
    Vec3 m_14;  // +0x14: read from the camera by code.bin:004CBB74
    bool m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    u32 m_24;  // +0x24, 1 fn
    Unk_DllPoke3SelectItem m_28[2];
};

// allocated with size 0xa0 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPoke3SelectVtable_00007A60_size_check[(sizeof(Unk_DllPoke3SelectVtable_00007A60) == 0xa0) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
