// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F4F0_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F4F0_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Unk_main_LytUtil.h"


// module DllPuzzle; vtable of 2 slots
// RTTI: app::puzzle::BgUp
//   base app::util::LytUtil at +0x4
class Unk_DllPuzzle_vtable_0000F4F0 : public app::util::LytUtil {  // g6t1196: hand-edited, the dtor runs the base dtor on this+4
public:
    Unk_DllPuzzle_vtable_0000F4F0();  // ctor DllPuzzle:0000304C
    virtual ~Unk_DllPuzzle_vtable_0000F4F0();  // slots 0,1
    Unk_main_LytUtil_Res* m_c;  // +0xc, the dtor releases into m_c->m_1c
    u8 unk_10[0x2c];
    Unk_0014D580 *m_3c;  // +0x3c, 2 fn
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 2 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
