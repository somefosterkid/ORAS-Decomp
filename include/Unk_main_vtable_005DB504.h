// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB504_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB504_H

#include "types.h"
#include "nw_gfx_SceneObject_g6t1180.h"
#include "Unk_main_vtable_005DBC38.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB504_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 13 slots
// RTTI: nw::gfx::AmbientLight
//   base nw::gfx::Light at +0x0 (Unk_main_vtable_005DBC38)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062AFC8;
class Unk_main_vtable_005DB504 : public Unk_main_vtable_005DBC38 {
public:
    virtual ~Unk_main_vtable_005DB504();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062AFC8; }
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
};

// 32-bit layout: at least 0x134 bytes (highest member seen); allocation sites disagree or are absent
#endif
