// g6t1200: hand-edited; typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F510_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F510_H

#include "types.h"
#include "Unk_main_LytUtil.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPuzzle_vtable_0000F510_Poly {
    virtual ~Unk_DllPuzzle_vtable_0000F510_Poly();
};

// module DllPuzzle; vtable of 2 slots
// RTTI: app::puzzle::BgDown
//   base app::util::LytUtil at +0x4
class Unk_DllPuzzle_vtable_0000F510 : public app::util::LytUtil {  // g6t1200: hand-edited, the dtor runs the base dtor on this+4
public:
    virtual ~Unk_DllPuzzle_vtable_0000F510();  // slots 0,1
    u8 unk_c[0x4];
    Unk_DllPuzzle_vtable_0000F510_Poly *m_10;  // +0x10, 1 fn, slots called 0x4
    u8 unk_14[0x14];
    Unk_DllPuzzle_vtable_0000F510_Poly *m_28;  // +0x28, 1 fn, slots called 0x4
    u8 unk_2c[0x4];
    Unk_DllPuzzle_vtable_0000F510_Poly *m_30[2];  // +0x30
    Unk_DllPuzzle_vtable_0000F510_Poly *m_38[2];  // +0x38
    Unk_DllPuzzle_vtable_0000F510_Poly *m_40[1];  // +0x40
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
