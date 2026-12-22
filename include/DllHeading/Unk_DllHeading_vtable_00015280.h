// g6t1200: hand-edited; typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015280_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015280_H

#include "types.h"
#include "Unk_main_LytUtil.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHeading_vtable_00015280_Poly {
    virtual ~Unk_DllHeading_vtable_00015280_Poly();
};

// module DllHeading; vtable of 2 slots
// RTTI: app::heading::BgDown
//   base app::util::LytUtil at +0x4
class Unk_DllHeading_vtable_00015280 : public Unk_main_LytUtil {  // g6t1200: hand-edited, the dtor runs the base dtor on this+4
public:
    virtual ~Unk_DllHeading_vtable_00015280();  // slots 0,1
    Unk_main_LytUtil_Res * m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 2 fn
    u8 unk_18[0x14];
    Unk_DllHeading_vtable_00015280_Poly *m_2c;  // +0x2c, 2 fn, slots called 0x4
    Unk_DllHeading_vtable_00015280_Poly *m_30;  // +0x30, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
