// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015250_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015250_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_LytUtil.h"
#include "DllHeading/PartDraw.h"


// one of the Ball's 20 slots (0x3c bytes); its fields are not yet known
class Unk_DllHeading_BallSlot {
public:
    Unk_DllHeading_BallSlot();  // DllHeading:0000137C
    u32 unk_0[2];
    u32 m_flags;  // +0x8, bit 0 = in play
    u32 unk_c[0xc];

};

// module DllHeading; vtable of 2 slots
// RTTI: app::heading::Ball
//   base app::util::LytUtil at +0x4
class Unk_DllHeading_vtable_00015250 : public app::util::LytUtil {
public:
    Unk_DllHeading_vtable_00015250(Unk_main_LytUtil_Res* res);  // ctor DllHeading:000014C4
    virtual ~Unk_DllHeading_vtable_00015250();  // slots 0,1
    Unk_main_LytUtil_Res* m_c;  // +0xc
    Unk_0014D580 *m_10;  // +0x10, a handle released with sub_00139404
    s32 m_14;  // +0x14, released with sub_00372174
    u8 m_18;  // +0x18, cleared by the ctor
    Unk_DllHeading_BallSlot m_1c[20];  // +0x1c, built by the empty ctor at DllHeading:0000137C
    s32 m_4cc;  // +0x4cc, -1 from the ctor
    s32 m_4d0[3];  // +0x4d0, slot hit in each lane, -1 = none
    s32 m_4dc[3];  // +0x4dc, slot nearest in each lane, -1 = none
    u32 Flags(s32 slot) const { return m_1c[slot].m_flags; }
    u8 m_4e8;
    u8 m_4e9;
    u8 m_4ea;
    s32 m_4ec;
    s32 m_4f0;
    Unk_DllHeading_Core* Core() const { return static_cast<Unk_DllHeading_Core*>(m_c); }
    const Unk_DllHeading_Info* Info() const { return Core()->m_info; }
    void Draw() { Unk_DllHeading_DrawBoth(m_10, m_c->m_10); }
};

// 32-bit layout: at least 0x4f0 bytes (highest member seen); allocation sites disagree or are absent
#endif
