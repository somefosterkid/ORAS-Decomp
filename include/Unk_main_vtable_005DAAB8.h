// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAAB8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAAB8_H

#include "types.h"

class Unk_main_vtable_005D5CF0;

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005D50E0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::nex::Timeout
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DAAB8 {
public:
    Unk_main_vtable_005DAAB8(Unk_main_vtable_005D5CF0 *a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17);  // ctor code.bin:00278190 code.bin:002B05C4
    virtual ~Unk_main_vtable_005DAAB8();  // slots 0,1
    u8 unk_4[0x14c];
};

// allocated with size 0x150 at 13 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DAAB8_size_check[(sizeof(Unk_main_vtable_005DAAB8) == 0x150) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
