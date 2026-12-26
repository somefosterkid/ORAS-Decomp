// g6t1200: hand-edited; typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000112BC_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000112BC_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_Part34A5AC.h"
#include "Unk_main_vtable_005DD480.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_000112BC_Poly {
    virtual ~Unk_DllStatus_vtable_000112BC_Poly();
};

// module DllStatus; vtable of 2 slots
// RTTI: ...::RibbonListLayout
//   base ...::G2dLayoutContainer at +0x0 (Unk_main_vtable_005DD480)
//   base app::util::LytUtil at +0x14
class Unk_DllStatus_vtable_000112BC : public Unk_main_vtable_005DD480, public app::util::LytUtil {  // g6t1200: hand-edited bases
public:
    virtual ~Unk_DllStatus_vtable_000112BC();  // slots 0,1
    u8 unk_1C[0x4];
    Unk_main_Part34A5AC m_20;  // +0x20
    Unk_DllStatus_vtable_000112BC_Poly *m_f4;  // +0xf4, slots called 0x4
    u8 unk_F8[0xd4];
    Unk_DllStatus_vtable_000112BC_Poly *m_1cc;  // +0x1cc, slots called 0x4
};

// 32-bit layout: at least 0x1d0 bytes (highest member seen); allocation sites disagree or are absent
#endif
