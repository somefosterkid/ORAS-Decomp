// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONFIG_VTABLE_00004618_H
#define INCLUDE_UNK_DLLCONFIG_VTABLE_00004618_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllConfig_vtable_00004618_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllConfig; vtable of 3 slots
// member object Unk_main_vtable_005DD480 at +0x8 (constructed after the vptr store)
class Unk_DllConfig_vtable_00004618 {
public:
    virtual ~Unk_DllConfig_vtable_00004618();  // slots 0,1
    virtual void vf2();  // slot 2
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 2 fn
    u8 unk_C[0x18];
    Unk_DllConfig_vtable_00004618_Poly *m_24;  // +0x24, 3 fn, slots called 0x4
    u8 unk_28[0x4];
    Unk_DllConfig_vtable_00004618_Poly *m_2c;  // +0x2c, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x30 bytes (highest member seen); allocation sites disagree or are absent
#endif
