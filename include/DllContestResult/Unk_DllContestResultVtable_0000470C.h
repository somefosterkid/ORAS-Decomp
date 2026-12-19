// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCONTESTRESULTVTABLE_0000470C_H
#define INCLUDE_UNK_DLLCONTESTRESULTVTABLE_0000470C_H

#include "types.h"
#include "iface/Unk_iface_N7contest6ISceneINS_10ResultMainEEE.h"


class Unk_DllContestResultVtable_00004510;

// module DllContestResult; vtable of 6 slots; a 0x10-byte step task owned by a 4510 object
class Unk_DllContestResultVtable_0000470C : public Unk_iface_N7contest6ISceneINS_10ResultMainEEE {
public:
    inline Unk_DllContestResultVtable_0000470C();
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual bool vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllContestResultVtable_00004510 * m_4;  // +0x4
    u32 m_8;  // +0x8, step
    u8 m_c;  // +0xc, done flag
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 unk_18[0x18];
    u32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    u8 unk_34[0xc];
};

inline Unk_DllContestResultVtable_0000470C::Unk_DllContestResultVtable_0000470C()
{
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
}

#endif
