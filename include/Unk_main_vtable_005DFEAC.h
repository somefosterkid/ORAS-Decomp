// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFEAC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFEAC_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::BossImmediateTaskThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DFEAC : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DFEAC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    u32 m_28;  // +0x28, 2 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x3];
    u32 m_30;  // +0x30, 2 fn
    u8 unk_34[0x814];
    u8 m_848;  // +0x848, 1 fn
    u8 unk_849[0x3];
    u32 m_84c;  // +0x84c, 3 fn
    u32 m_850;  // +0x850, 1 fn
    u8 unk_854[0xc];
    u32 m_860;  // +0x860, 2 fn
    u32 m_864;  // +0x864, 2 fn
};

// 32-bit layout: at least 0x868 bytes (highest member seen); allocation sites disagree or are absent
#endif
