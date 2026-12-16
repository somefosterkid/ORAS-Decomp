// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1C5C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1C5C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E1C5C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 8 slots
class Unk_main_vtable_005E1C5C {
public:
    virtual ~Unk_main_vtable_005E1C5C();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u32 m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 4 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 2 fn
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 2 fn
    u8 m_20;  // +0x20, 2 fn
    u8 unk_21[0x3];
    u32 m_24;  // +0x24, 2 fn
    Unk_main_vtable_005E1C5C_Poly *m_28;  // +0x28, 2 fn, slots called 0x4
    u8 unk_2C[0x13ec];
    u32 m_1418;  // +0x1418, 2 fn
    u32 m_141c;  // +0x141c, 2 fn
    u32 m_1420;  // +0x1420, 2 fn
    u32 m_1424;  // +0x1424, 2 fn
    u32 m_1428;  // +0x1428, 2 fn
    u32 m_142c;  // +0x142c, 2 fn
    u32 m_1430;  // +0x1430, 2 fn
    u32 m_1434;  // +0x1434, 2 fn
    u32 m_1438;  // +0x1438, 2 fn
    u32 m_143c;  // +0x143c, 2 fn
    u32 m_1440;  // +0x1440, 2 fn
    u32 m_1444;  // +0x1444, 2 fn
    u32 m_1448;  // +0x1448, 2 fn
    u32 m_144c;  // +0x144c, 2 fn
    u32 m_1450;  // +0x1450, 2 fn
    u32 m_1454;  // +0x1454, 2 fn
    u8 m_1458;  // +0x1458, 1 fn
    u8 m_1459;  // +0x1459, 1 fn
    u8 unk_145A[0xb03];
    u8 m_1f5d;  // +0x1f5d, 1 fn
    u8 unk_1F5E[0x242];
    u32 m_21a0;  // +0x21a0, 1 fn
    u32 m_21a4;  // +0x21a4, 1 fn
    u32 m_21a8;  // +0x21a8, 1 fn
    u32 m_21ac;  // +0x21ac, 1 fn
    u32 m_21b0;  // +0x21b0, 1 fn
    u32 m_21b4;  // +0x21b4, 1 fn
    u32 m_21b8;  // +0x21b8, 1 fn
    u32 m_21bc;  // +0x21bc, 1 fn
    u8 m_21c0;  // +0x21c0, 1 fn
    u8 unk_21C1[0x3];
    u32 m_21c4;  // +0x21c4, 1 fn
    u32 m_21c8;  // +0x21c8, 1 fn
};

// allocated with size 0x21cc at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E1C5C_size_check[(sizeof(Unk_main_vtable_005E1C5C) == 0x21cc) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
