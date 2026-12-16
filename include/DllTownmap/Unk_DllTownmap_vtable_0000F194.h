// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F194_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F194_H

#include "types.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F194_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllTownmap; vtable of 2 slots
// RTTI: app::townmap::NaviLayout
class Unk_DllTownmap_vtable_0000F194 {
public:
    Unk_DllTownmap_vtable_0000F194(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllTownmap:00003510
    virtual ~Unk_DllTownmap_vtable_0000F194();  // slots 0,1
    u8 unk_4[0x8];
    Unk_DllTownmap_vtable_0000F194_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
