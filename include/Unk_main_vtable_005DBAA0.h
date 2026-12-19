// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBAA0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBAA0_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_CameraProjectionUpdater.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBAA0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module code.bin; vtable of 7 slots
// RTTI: (long name, see classgraph.json)
//   base ...::CameraProjectionUpdater at +0x0
class Unk_main_vtable_005DBAA0 : public Unk_iface_nw_gfx_CameraProjectionUpdater {
public:
    virtual ~Unk_main_vtable_005DBAA0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    Unk_main_vtable_005DBAA0_Poly *m_4;  // +0x4, 2 fn, slots called 0xc
    u8 m_8;  // +0x8, 1 fn
    u8 m_9;  // +0x9, 2 fn
    u8 unk_A[0x2];
    f32 m_c;  // +0xc, 1 fn
    f32 m_10;  // +0x10, 1 fn
    f32 m_14;  // +0x14, 1 fn
    f32 m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 5 fn
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
