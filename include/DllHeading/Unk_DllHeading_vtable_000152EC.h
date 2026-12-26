// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_000152EC_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_000152EC_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_LytUtil.h"
#include "DllHeading/PartDraw.h"
#include "Unk_main_Pair371E20.h"


// module DllHeading; vtable of 2 slots
// RTTI: app::heading::PriorObj
//   base app::util::LytUtil at +0x4
class Unk_DllHeading_vtable_000152EC : public app::util::LytUtil {
public:
    Unk_DllHeading_vtable_000152EC(Unk_main_LytUtil_Res* res);  // ctor DllHeading:00008D2C
    virtual ~Unk_DllHeading_vtable_000152EC();  // slots 0,1
    Unk_main_LytUtil_Res* m_c;  // +0xc
    Unk_0014D580 *m_10;  // +0x10, a handle released with sub_00139404
    s32 m_14;  // +0x14, released with sub_00372174
    Unk_main_Pair371E20* m_18;  // +0x18, deleted by the destructor
    Unk_DllHeading_Core* Core() const { return static_cast<Unk_DllHeading_Core*>(m_c); }
    const Unk_DllHeading_Info* Info() const { return Core()->m_info; }
    void Draw() { Unk_DllHeading_DrawLower(m_10, m_c->m_10); }
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
