// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_00006660_H
#define INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_00006660_H

#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_000066AC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoStaffroll_vtable_00006660_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllSangoStaffroll; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::StaffrollProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllSangoStaffroll_vtable_00006660 : public Unk_DllSangoStaffroll_vtable_000066AC {
public:
    Unk_DllSangoStaffroll_vtable_00006660();  // ctor DllSangoStaffroll:000053A4
    virtual ~Unk_DllSangoStaffroll_vtable_00006660();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0x4];
    void * m_1c;  // +0x1c, 1 fn
    f32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 2 fn
    void * m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    f32 m_30;  // +0x30, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    Unk_DllSangoStaffroll_vtable_00006660_Poly *m_34;  // +0x34, 4 fn, slots called 0x4
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
