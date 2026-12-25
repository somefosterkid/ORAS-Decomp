// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC170_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC170_H

#include "types.h"


// module code.bin; vtable of 11 slots
// RTTI: nw::lyt::Material
class Unk_main_vtable_005DC170 {
public:
    Unk_main_vtable_005DC170();  // ctor code.bin:00329670
    Unk_main_vtable_005DC170(u32 a1, u32 a2);  // ctor code.bin:00328FB8
    virtual ~Unk_main_vtable_005DC170();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (argument: code.bin:00329710 passes 0)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1, u32 a2, u32 a3);  // slot 10 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x18];
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 3 fn
    u8 unk_38[0x15];
    u8 m_4d;  // +0x4d, 1 fn
    u8 unk_4E[0x2];
};

// allocated with size 0x50 at 3 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DC170_size_check[(sizeof(Unk_main_vtable_005DC170) == 0x50) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
