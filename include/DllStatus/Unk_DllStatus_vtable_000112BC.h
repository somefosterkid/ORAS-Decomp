// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000112BC_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000112BC_H

#include "types.h"
#include "Unk_main_vtable_005DD480.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_000112BC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllStatus; vtable of 2 slots
// RTTI: app::status::RibbonListLayout; base app::util::G2dLayoutContainer at +0x0 (Unk_main_vtable_005DD480); base app::util::LytUtil at +0x14
class Unk_DllStatus_vtable_000112BC : public Unk_main_vtable_005DD480 {
public:
    virtual ~Unk_DllStatus_vtable_000112BC();  // slots 0,1
    u8 unk_14[0xe0];
    Unk_DllStatus_vtable_000112BC_Poly *m_f4;  // +0xf4, 2 fn, slots called 0x4
    u8 unk_F8[0xd4];
    Unk_DllStatus_vtable_000112BC_Poly *m_1cc;  // +0x1cc, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x1d0 bytes (highest member seen); allocation sites disagree or are absent
#endif
