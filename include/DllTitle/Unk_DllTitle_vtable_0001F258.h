// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F258_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F258_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F258_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// module DllTitle; vtable of 8 slots
class Unk_DllTitle_vtable_0001F258 {
public:
    virtual ~Unk_DllTitle_vtable_0001F258();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u8 unk_4[0x8];
    Unk_DllTitle_vtable_0001F258_Poly *m_c;  // +0xc, 7 fn, slots called 0x4
    Unk_DllTitle_vtable_0001F258_Poly *m_10;  // +0x10, 3 fn, slots called 0x4,0x8
    u32 m_14;  // +0x14, 4 fn
    u8 unk_18[0x2c];
    Unk_DllTitle_vtable_0001F258_Poly *m_44;  // +0x44, 4 fn, slots called 0x4
    Unk_DllTitle_vtable_0001F258_Poly *m_48;  // +0x48, 4 fn, slots called 0x4
    u32 m_4c;  // +0x4c, 1 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
