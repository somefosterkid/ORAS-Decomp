// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t1180), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBC38_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBC38_H

#include "types.h"
#include "nw_gfx_SceneObject_g6t1180.h"
#include "Unk_main_vtable_005DB6A0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBC38_Poly {
    virtual void vf0(u32 a1);
};

// module code.bin; vtable of 13 slots
// RTTI: nw::gfx::Light
//   base nw::gfx::TransformNode at +0x0 (Unk_main_vtable_005DB6A0)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B0EC;
class Unk_main_vtable_005DBC38 : public Unk_main_vtable_005DB6A0 {
public:
    virtual ~Unk_main_vtable_005DBC38();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B0EC; }
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    u8 unk_134[0x3c];
    Unk_main_vtable_005DBC38_Poly *m_170;  // +0x170, 1 fn, slots called 0x0
};

// 32-bit layout: at least 0x174 bytes (highest member seen); allocation sites disagree or are absent
#endif
