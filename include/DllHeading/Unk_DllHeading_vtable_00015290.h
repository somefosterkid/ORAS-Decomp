// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015290_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015290_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_LytUtil.h"
#include "Vec3.h"
#include "DllHeading/PartDraw.h"


// module DllHeading; vtable of 2 slots
// RTTI: app::heading::Effect
//   base app::util::LytUtil at +0x4
// one running effect of a lane: the constructor builds six groups of three, 0x10 and 0xc bytes each
struct Unk_DllHeading_EffectSlot {
    Vec3 m_pos;
    u8 m_anime;   // +0xc, 0x10 = none
    u8 m_state;   // +0xd
};

// the three slot groups differ in their constructor: the first two copy a constant record, the third does nothing
struct Unk_DllHeading_EffectSlotFx0 : Unk_DllHeading_EffectSlot {
    Unk_DllHeading_EffectSlotFx0();  // DllHeading:00000700
};
struct Unk_DllHeading_EffectSlotFx1 : Unk_DllHeading_EffectSlot {
    Unk_DllHeading_EffectSlotFx1();  // DllHeading:00000714
};
struct Unk_DllHeading_EffectSlotFx2 : Unk_DllHeading_EffectSlot {
    Unk_DllHeading_EffectSlotFx2();  // DllHeading:00003A6C
};
struct Unk_DllHeading_EffectVec : Vec3 {
    Unk_DllHeading_EffectVec();  // DllHeading:0000A550
};

class Unk_DllHeading_vtable_00015290 : public app::util::LytUtil {
public:
    Unk_DllHeading_vtable_00015290(Unk_main_LytUtil_Res* res);  // ctor DllHeading:00003BCC
    virtual ~Unk_DllHeading_vtable_00015290();  // slots 0,1
    Unk_main_LytUtil_Res* m_c;  // +0xc
    Unk_0014D580 *m_10;  // +0x10, a handle released with sub_00139404
    s32 m_14;  // +0x14, released with sub_00372174
    u8 m_18;  // +0x18, cleared by the ctor
    Unk_DllHeading_EffectSlotFx0 m_1c[3];  // +0x1c, one per lane
    Unk_DllHeading_EffectSlotFx1 m_4c[3];  // +0x4c
    Unk_DllHeading_EffectSlotFx2 m_7c[3];  // +0x7c
    Unk_DllHeading_EffectVec m_ac[3];  // +0xac
    Unk_DllHeading_EffectVec m_d0[3];  // +0xd0
    Unk_DllHeading_EffectVec m_f4[3];  // +0xf4
    Unk_DllHeading_Core* Core() const { return static_cast<Unk_DllHeading_Core*>(m_c); }
    const Unk_DllHeading_Info* Info() const { return Core()->m_info; }
    void Draw() { Unk_DllHeading_DrawUpper(m_10, m_c->m_10); }
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
