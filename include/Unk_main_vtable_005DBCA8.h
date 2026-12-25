// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t1180), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBCA8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBCA8_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DB6A0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBCA8_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2);
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::Camera
//   base nw::gfx::TransformNode at +0x0 (Unk_main_vtable_005DB6A0)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_006172D8;
class Unk_main_vtable_005DBCA8 : public Unk_main_vtable_005DB6A0 {
public:
    virtual ~Unk_main_vtable_005DBCA8();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2 (overrides the base)
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_006172D8; }
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf9(u32 a1);  // slot 9 (overrides the base)
    u8 unk_134[0x14];
    Mtx34 m_View;         // +0x148, world to camera (0x004B554C)
    Mtx34 m_InverseView;  // +0x178, camera to world (0x004B554C takes the camera's back axis from its third column)
    Mtx44 m_Projection;   // +0x1a8 (0x005418D4)
    u8 unk_1E8[0x58];
    u32 m_240;  // +0x240, 1 fn
    u8 unk_244[0x14];
    Unk_main_vtable_005DBCA8_Poly *m_258;  // +0x258, 1 fn, slots called 0x10
    u8 unk_25C[0x4];
    Unk_main_vtable_005DBCA8_Poly *m_260;  // +0x260, 1 fn, slots called 0x10
    u8 unk_264[0x4];
    Unk_main_vtable_005DBCA8_Poly *m_268;  // +0x268, 1 fn, slots called 0x0
    void *m_26c;  // +0x26c, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_270[0x24];
    f32 m_294;  // +0x294, written by gfl::grp::g3d::Camera (0x003941AC)
    u8 m_298;  // +0x298, 1 fn
};

// 32-bit layout: at least 0x299 bytes (highest member seen); allocation sites disagree or are absent
#endif
