// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA780_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA780_H

#include "types.h"
#include "Unk_main_RootObject.h"


// module code.bin; vtable of 2 slots
// RTTI: nn::nex::DORef
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA780 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005DA780();  // ctor code.bin:002A115C code.bin:002A119C code.bin:002A1214
    Unk_main_vtable_005DA780(u32 a1);  // ctor code.bin:00239270
    Unk_main_vtable_005DA780(u32 a1, u32 a2);  // ctor code.bin:002392DC code.bin:00248E80
    virtual ~Unk_main_vtable_005DA780();  // slots 0,1
    u32 m_4;  // +0x4, 6 fn
    u32 m_8;  // +0x8, 5 fn
    u32 m_c;  // +0xc, 6 fn
    u32 m_10;  // +0x10, 2 fn
    u8 m_14;  // +0x14, 2 fn
    u8 unk_15[0x3];
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 2 fn
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 2 fn
};

// allocated with size 0x2c at 10 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DA780_size_check[(sizeof(Unk_main_vtable_005DA780) == 0x2c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
