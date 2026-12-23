// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000112DC_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000112DC_H

#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113A8.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_vtable_005DD470.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_000112DC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllStatus; vtable of 3 slots
// RTTI: app::status::Info
//   base app::status::IDrawer at +0x0 (Unk_DllStatus_vtable_000113A8)
//   base ...::G2dLayoutContainer at +0x8 (Unk_main_vtable_005DD480)
//   base app::util::Controller at +0x1c (Unk_main_vtable_005DD470)
// secondary vptr at +0x8 (vtable DllStatus:000112F0, 2 slots)
// secondary vptr at +0x1c (vtable DllStatus:00011300, 2 slots)
class Unk_DllStatus_vtable_000112DC : public Unk_DllStatus_vtable_000113A8, public Unk_main_vtable_005DD480, public Unk_main_vtable_005DD470 {
public:
    virtual ~Unk_DllStatus_vtable_000112DC();  // slots 0,1
    virtual void vf2();  // slot 2
    u8 unk_21[0x3];
    Unk_DllStatus_vtable_000112DC_Poly *m_24;  // +0x24, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
