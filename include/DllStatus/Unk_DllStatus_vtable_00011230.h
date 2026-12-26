// g6t1200: hand-edited; typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011230_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011230_H

#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113A8.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_vtable_005DD470.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_00011230_Poly {
    virtual ~Unk_DllStatus_vtable_00011230_Poly();
};

// module DllStatus; vtable of 3 slots
// RTTI: app::status::RibbonList
//   base app::status::IDrawer at +0x0 (Unk_DllStatus_vtable_000113A8)
//   base app::util::LytUtil at +0x8
//   base app::util::Controller at +0x10 (Unk_main_vtable_005DD470)
// secondary vptr at +0x10 (vtable DllStatus:00011244, 2 slots)
class Unk_DllStatus_vtable_00011230 : public Unk_DllStatus_vtable_000113A8, public app::util::LytUtil, public Unk_main_vtable_005DD470 {  // g6t1200: hand-edited, the dtor runs ~Controller(+0x10), ~LytUtil(+8)
public:
    Unk_DllStatus_vtable_00011230();  // ctor DllStatus:0000E7D8 DllStatus:0000E840
    Unk_DllStatus_vtable_00011230(u32 a1);  // ctor DllStatus:000021CC
    virtual ~Unk_DllStatus_vtable_00011230();  // slots 0,1
    virtual void vf2();  // slot 2
    Unk_DllStatus_vtable_00011230_Poly *m_18;  // +0x18, 3 fn, slots called 0x4
    u8 unk_1C[0x1c];
};

// allocated with size 0x38 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllStatus_vtable_00011230_size_check[(sizeof(Unk_DllStatus_vtable_00011230) == 0x38) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
