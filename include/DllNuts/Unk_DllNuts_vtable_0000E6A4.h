// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLNUTS_VTABLE_0000E6A4_H
#define INCLUDE_UNK_DLLNUTS_VTABLE_0000E6A4_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_Pair371E20.h"
#include "Unk_main_LytUtil.h"


// module DllNuts; vtable of 2 slots
// RTTI: app::nuts2::Demo
//   base app::util::LytUtil at +0x4
class Unk_DllNuts_vtable_0000E6A4 : public app::util::LytUtil {  // g6t1196: hand-edited, the dtor runs the base dtor on this+4
public:
    Unk_DllNuts_vtable_0000E6A4(Unk_main_LytUtil_Res* res);  // ctor DllNuts:00002054
    virtual ~Unk_DllNuts_vtable_0000E6A4();  // slots 0,1
    Unk_0014D580 *m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    Unk_main_Pair371E20* m_14;  // +0x14, deleted by the destructor
    Unk_main_LytUtil_Res* m_18;  // +0x18, the dtor releases into m_18->m_18
    u8 m_1c;   // +0x1c
    s32 m_20;  // +0x20
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
