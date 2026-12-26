// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015240_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015240_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_LytUtil.h"
#include "DllHeading/PartDraw.h"


// module DllHeading; vtable of 2 slots
// RTTI: ...::Background
//   base app::util::LytUtil at +0x4
class Unk_DllHeading_vtable_00015240 : public app::util::LytUtil {
public:
    Unk_DllHeading_vtable_00015240(Unk_main_LytUtil_Res* res);  // ctor DllHeading:00000728
    virtual ~Unk_DllHeading_vtable_00015240();  // slots 0,1
    Unk_0014D580 *m_c;  // +0xc, a handle released with sub_00139404
    s32 m_10;  // +0x10, released with sub_00372174
    Unk_main_LytUtil_Res* m_14;  // +0x14
    Unk_DllHeading_Core* Core() const { return static_cast<Unk_DllHeading_Core*>(m_14); }
    const Unk_DllHeading_Info* Info() const { return Core()->m_info; }
    void Draw() { Unk_DllHeading_DrawLower(m_c, m_14->m_10); }
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
