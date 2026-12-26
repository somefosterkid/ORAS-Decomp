// g6t1200: hand-edited; typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLNUTS_VTABLE_0000E694_H
#define INCLUDE_UNK_DLLNUTS_VTABLE_0000E694_H

#include "types.h"
#include "Unk_main_LytUtil.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllNuts_vtable_0000E694_Poly {
    virtual ~Unk_DllNuts_vtable_0000E694_Poly();
};

// module DllNuts; vtable of 2 slots
// RTTI: ...::BackgroundFront
//   base app::util::LytUtil at +0x4
class Unk_DllNuts_vtable_0000E694 : public app::util::LytUtil {  // g6t1200: hand-edited, the dtor runs the base dtor on this+4
public:
    virtual ~Unk_DllNuts_vtable_0000E694();  // slots 0,1
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    Unk_main_LytUtil_Res * m_14;  // +0x14, 2 fn
    u8 unk_18[0x8];
    Unk_DllNuts_vtable_0000E694_Poly *m_20;  // +0x20, 2 fn, slots called 0x4
    Unk_DllNuts_vtable_0000E694_Poly *m_24;  // +0x24, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
