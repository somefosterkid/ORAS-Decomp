// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCONTESTRESULTVTABLE_00004530_H
#define INCLUDE_UNK_DLLCONTESTRESULTVTABLE_00004530_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

class Unk_DllContestResultVtable_00004510;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllContestResultVtable_00004530_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// module DllContestResult; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllContestResultVtable_00004530 : public Unk_main_vtable_005D4794 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_DllContestResultVtable_00004530();  // ctor DllContestResult:0x0000095C
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_20;  // +0x20, the constructor clears it
    u32 m_24;  // +0x24, the constructor clears it
    void * m_28;  // +0x28, 2 fn
    void * m_2c;  // +0x2c, 2 fn
    Unk_DllContestResultVtable_00004510 *m_30;  // +0x30, 4 fn, slots called 0x4,0xc,0x10
    u32 m_34;  // +0x34, the constructor clears it
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
