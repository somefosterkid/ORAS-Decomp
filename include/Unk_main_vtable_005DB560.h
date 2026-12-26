// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t8291), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB560_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB560_H

#include "types.h"
#include "main/Unk_main_vtable_005DB560_Holder.h"

// module code.bin; vtable of 9 slots
// RTTI: nw::gfx::SceneUpdater
//   base nw::gfx::ISceneUpdater at +0x0
class Unk_main_vtable_005DB560 {
public:
    Unk_main_vtable_005DB560(s32 a1, s32 a2);  // ctorgen g6t1011: code.bin:002F0038 (stores the vptr, in no vtable slot)
    virtual ~Unk_main_vtable_005DB560() {}  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 1 fn
    Unk_main_vtable_005DB560_Holder m_8;   // +0x8
    Unk_main_vtable_005DB560_Holder m_10;  // +0x10
    Unk_main_vtable_005DB560_Holder m_18;  // +0x18
    u8 m_20;  // +0x20, 5 fn
};

// 32-bit layout: at least 0x21 bytes (highest member seen); allocation sites disagree or are absent
#endif
