// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEF8C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEF8C_H

#include "types.h"


// module code.bin; vtable of 6 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: field::EventBattleCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEF8C {
public:
    Unk_main_vtable_005DEF8C();  // ctor code.bin:003DB520
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u8 unk_4[0x14];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    void * m_20;  // +0x20, 2 fn
    u8 unk_24[0x4];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x243];
    u32 m_270;  // +0x270, 1 fn
    u8 unk_274[0x8];
    u32 m_27c;  // +0x27c, 1 fn
    u8 unk_280[0x4];
    u32 m_284;  // +0x284, 1 fn
    u8 unk_288[0x4];
    u32 m_28c;  // +0x28c, 1 fn
};

// allocated with size 0x290 at 8 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DEF8C_size_check[(sizeof(Unk_main_vtable_005DEF8C) == 0x290) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
