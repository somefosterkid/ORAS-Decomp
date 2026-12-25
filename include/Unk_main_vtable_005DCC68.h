// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCC68_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCC68_H

#include "types.h"
#include "main/Unk_004E722C_Part.h"
class Unk_47CF00_Heap;
struct Unk_47CF00_Set;
struct Unk_main_Heap;


class Unk_main_flow_0047CCFC_A0;
class Unk_main_vtable_005D66D0;

// module code.bin; vtable of 4 slots
// RTTI: app::ui::UIPlayerIcon
//   base ...::PlayerIconEventListener at +0x0
class Unk_main_vtable_005DCC68 {
public:
    // ctor code.bin 0x0033C3AC: what goes to +0x8, +0xc, +0x4, +0x14, +0x30 (30 bits), nothing, +0x28
    Unk_main_vtable_005DCC68(Unk_main_Heap *heap, u32 deviceHeap, void *owner, Unk_main_flow_0047CCFC_A0 *source, u32 flags, u32 a6, u32 a7);
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    virtual ~Unk_main_vtable_005DCC68();  // slots 2,3
    void *m_4;  // +0x4, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    Unk_47CF00_Heap *m_8;  // slot 13 gives the float the picture set takes; +0x8, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    void *m_c;  // +0xc: the device heap, passed on to the picture set
    Unk_main_vtable_005D66D0 *m_10;  // +0x10, 4 fn  // fieldinfer: was u32, 7 fn (asm)
    Unk_47CF00_Set *m_14;  // +0x14, 3 fn  // fieldinfer: was u32, 7 fn (asm)
    Unk_004E722C_Part m_18;  // +0x18: copy of the player's 16-byte picture key (0x0033C128)
    u32 m_28;  // +0x28: the material, passed on in a core register (0x0033C128)
    u32 m_2c;  // +0x2c, 5 fn
    u32 m_30;  // +0x30, 3 fn
};

// allocated with size 0x34 at 8 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DCC68_size_check[(sizeof(Unk_main_vtable_005DCC68) == 0x34) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
