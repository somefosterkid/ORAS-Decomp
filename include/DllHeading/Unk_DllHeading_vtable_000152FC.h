// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_000152FC_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_000152FC_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_LytUtil.h"
#include "DllHeading/PartDraw.h"
#include "Unk_main_Pair371E20.h"


// module DllHeading; vtable of 2 slots
// RTTI: app::heading::BgUpFront
//   base app::util::LytUtil at +0x4
class Unk_DllHeading_vtable_000152FC : public app::util::LytUtil {
public:
    Unk_DllHeading_vtable_000152FC(Unk_main_LytUtil_Res* res);  // ctor DllHeading:0000843C
    virtual ~Unk_DllHeading_vtable_000152FC();  // slots 0,1
    Unk_main_LytUtil_Res* m_c;  // +0xc
    Unk_0014D580 *m_10;  // +0x10, a handle released with sub_00139404
    s32 m_14;  // +0x14, released with sub_00372174
    s32 m_18;  // +0x18, released with sub_00372174
    u8 m_1c;  // +0x1c, 8 once the result is shown
    s32 m_20;  // +0x20
    s32 m_24;  // +0x24
    u8 m_28;  // +0x28, the rank, 8 = none
    s32 m_2c;  // +0x2c
    Unk_DllHeading_Core* Core() const { return static_cast<Unk_DllHeading_Core*>(m_c); }
    const Unk_DllHeading_Info* Info() const { return Core()->m_info; }
    void Draw() { Unk_DllHeading_DrawUpper(m_10, m_c->m_10); }
};

// 32-bit layout: 0x30 bytes (the allocation in DllHeading:0000843C)
#endif
