// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A70_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A70_H

#include "types.h"
#include "main/Unk_main_PlainOwners.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007A70_Poly {
    virtual ~Unk_DllPoke3SelectVtable_00007A70_Poly();  // slots 0,1
};

struct Unk_main_sub_003724A0 {
    ~Unk_main_sub_003724A0();
};

// module DllPoke3Select; vtable of 2 slots
// RTTI: ...::Graphics
class Unk_DllPoke3SelectVtable_00007A70 {
public:
    virtual ~Unk_DllPoke3SelectVtable_00007A70();
    void Terminate();  // inlined into the destructor  // slots 0,1
    s32 m_4;  // +0x4, 2 fn
    u8 unk_8[0x4];
    Unk_main_sub_003724A0 *m_c;  // +0xc, 2 fn
    Unk_main_sub_0046CE44 *m_10;  // +0x10, 2 fn
    Unk_DllPoke3SelectVtable_00007A70_Poly *m_14;  // +0x14, 2 fn
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
