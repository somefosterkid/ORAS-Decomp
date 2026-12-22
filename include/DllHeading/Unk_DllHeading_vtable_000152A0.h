// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_000152A0_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_000152A0_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_Pair371E20.h"


// module DllHeading; vtable of 2 slots
// RTTI: app::heading::Reward
//   base app::util::LytUtil at +0x4
class Unk_DllHeading_vtable_000152A0 : public Unk_main_LytUtil {
public:
    Unk_DllHeading_vtable_000152A0();  // ctor DllHeading:00005F00
    virtual ~Unk_DllHeading_vtable_000152A0();  // slots 0,1
    u8 unk_C[0x8];
    Unk_main_LytUtil_Res* m_14;  // +0x14
    Unk_0014D580 *m_18;  // +0x18, a handle released with sub_00139404
    s32 m_1c;  // +0x1c, released with sub_00372174
    Unk_main_Pair371E20* m_20;  // +0x20, deleted by the destructor
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
