// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCF0C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCF0C_H

#include "types.h"
#include "Unk_main_vtable_005DCE84.h"


#include "Unk_DList.h"
struct Unk_sub_main_004E7328_Arg0;

// module code.bin; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssProfileCategory at +0x0 (Unk_main_vtable_005DCE84)
class Unk_main_vtable_005DCF0C : public Unk_main_vtable_005DCE84 {
public:
    virtual ~Unk_main_vtable_005DCF0C();  // slots 0,1
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6
    virtual void vf7();  // slot 7
    // +0x4 .. +0x1c are the members of PssProfileCategory (the other derived classes still declare their own)
    u32 m_4;      // +0x4: the position (x in the low half, y in the high half)
    u32 m_8;      // +0x8
    u32 m_c;      // +0xc, 1 fn: the category id
    u32 m_10;     // +0x10: the line size
    u8 m_14;      // +0x14, 1 fn
    u8 m_15;
    u8 m_16;
    Unk_DNode m_18;  // +0x18: the node in the list of the screen
    u32 m_20;     // +0x20, 3 fn
    u8 unk_24[0x18];
    Unk_sub_main_004E7328_Arg0 *m_3c;  // +0x3c: the profile the lines are read from
    __forceinline Unk_main_vtable_005DCF0C(u32 pos, u32 size, u32 id, Unk_sub_main_004E7328_Arg0 *source) {
        m_4 = pos;
        m_10 = size;
        m_c = id;
        m_8 = 0;
        m_14 = 0;
        m_15 = 0;
        m_16 = 0;
        m_18.m_prev = 0;
        m_3c = source;
        m_18.m_next = 0;
        m_20 = 0;
    }
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
