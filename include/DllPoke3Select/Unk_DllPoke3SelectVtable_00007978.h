// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007978_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007978_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007978_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllPoke3Select; vtable of 2 slots
void sub_002FF2F8(void* p);

class Unk_DllPoke3SelectVtable_00007978 {
public:
    virtual ~Unk_DllPoke3SelectVtable_00007978();  // slots 0,1
    s32 m_4;  // +0x4: number of entries in m_8
    Unk_DllPoke3SelectVtable_00007978_Poly **m_8;  // +0x8: allocated array of owned objects
    Unk_DllPoke3SelectVtable_00007978_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
