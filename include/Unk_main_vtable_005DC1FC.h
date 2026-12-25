// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC1FC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC1FC_H

#include "types.h"

struct Unk_SoundParamHook;
struct Unk_sub_004C0540_Arg0;


// module code.bin; vtable of 6 slots
// RTTI: nw::snd::SoundArchive
class Unk_main_vtable_005DC1FC {
public:
    Unk_main_vtable_005DC1FC();  // ctor code.bin:0014A214
    virtual ~Unk_main_vtable_005DC1FC();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_sub_004C0540_Arg0 *m_4;  // +0x4, reads the item records
    Unk_SoundParamHook *m_8;  // +0x8, replaces the parameters of single items (0x001529E0)
    u8 m_c;  // +0xc, 1 fn
    u8 m_d;  // +0xd, 1 fn
    u8 unk_E[0xfe];
    u32 m_10c;  // +0x10c, classgrow: game access sites
    u32 m_110;  // +0x110, 1 fn
    u32 m_114;  // +0x114, 1 fn
    u32 m_118;  // +0x118, 1 fn
};

// 32-bit layout: at least 0x11c bytes (highest member seen); allocation sites disagree or are absent
#endif
