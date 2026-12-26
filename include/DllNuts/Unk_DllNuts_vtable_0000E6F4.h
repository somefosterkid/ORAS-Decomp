// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLNUTS_VTABLE_0000E6F4_H
#define INCLUDE_UNK_DLLNUTS_VTABLE_0000E6F4_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_Pair371E20.h"
#include "Unk_main_LytUtil.h"


// Array elements of the Balloon; their constructors are DllNuts:00008A44 (empty) and 00000728.
struct Unk_DllNuts_Elem8A44 {
    Unk_DllNuts_Elem8A44();
    u8 unk_0[0xc];
};
struct Unk_DllNuts_Elem0728 {
    Unk_DllNuts_Elem0728();
    u8 unk_0[0x2c];
};

// module DllNuts; vtable of 2 slots
// RTTI: app::nuts2::Balloon
//   base app::util::LytUtil at +0x4
class Unk_DllNuts_vtable_0000E6F4 : public app::util::LytUtil {  // g6t1196: hand-edited, the dtor runs the base dtor on this+4
public:
    Unk_DllNuts_vtable_0000E6F4(Unk_main_LytUtil_Res* res);  // ctor DllNuts:00005BC0
    virtual ~Unk_DllNuts_vtable_0000E6F4();  // slots 0,1
    Unk_0014D580 *m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    Unk_main_Pair371E20* m_14;  // +0x14, deleted by the destructor
    Unk_main_LytUtil_Res* m_18;  // +0x18, the dtor releases into m_18->m_18
    Unk_DllNuts_Elem8A44 m_1c[3];   // +0x1c
    Unk_DllNuts_Elem8A44 m_40[3];   // +0x40
    Unk_DllNuts_Elem0728 m_64[10];  // +0x64
    u32 m_21c;  // +0x21c
    u32 m_220;
    u32 m_224;
    u32 m_228;
    u8 m_22c;   // +0x22c
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
