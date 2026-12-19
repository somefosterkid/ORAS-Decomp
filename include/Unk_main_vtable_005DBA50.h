// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBA50_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBA50_H

#include "types.h"
#include "iface/Unk_iface_nw_gfx_CameraViewUpdater.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBA50_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module code.bin; vtable of 7 slots
// RTTI: ...::LookAtTargetViewUpdater
//   base ...::CameraViewUpdater at +0x0
class Unk_main_vtable_005DBA50 : public Unk_iface_nw_gfx_CameraViewUpdater {
public:
    virtual ~Unk_main_vtable_005DBA50();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    Unk_main_vtable_005DBA50_Poly *m_4;  // +0x4, 2 fn, slots called 0xc
    u8 m_8;  // +0x8, 2 fn
    u8 unk_9[0x3];
    void * m_c;  // +0xc, 5 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
