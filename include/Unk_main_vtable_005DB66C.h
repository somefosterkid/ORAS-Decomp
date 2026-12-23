// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB66C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB66C_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DBC74.h"

// helper type of members only known by the vtable slots called through them (offsets only)
// a range of 3x4 matrices, as the object behind m_220 hands it out (0x00388328)
struct Unk_MatrixRange_g6t1190 {
    f32 (*m_Begin)[3][4];
    f32 (*m_End)[3][4];
    s32 Size() const { return m_End - m_Begin; }
};
struct Unk_MatrixOwner_g6t1190 {
    u32 unk_0;
    Unk_MatrixRange_g6t1190 m_Matrices;   // +0x4
};

struct Unk_main_vtable_005DB66C_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_MatrixOwner_g6t1190 *vf7();   // slot 7, 0x00388328
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1);

    u32 unk_4;
    Unk_ModelMaterialRes_g6t1190 *m_8;   // +0x8, read by 0x004CAF10
    u8 unk_C[0xc];
    u8 m_18;   // +0x18, cleared by 0x005418D4 before the draw
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::SkeletalModel
//   base nw::gfx::Model at +0x0 (Unk_main_vtable_005DBC74)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B138;
class Unk_main_vtable_005DB66C : public Unk_main_vtable_005DBC74 {
public:
    virtual ~Unk_main_vtable_005DB66C();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B138; }
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    Unk_main_vtable_005DB66C_Poly *m_220;  // +0x220, 2 fn, slots called 0xc,0x1c,0x2c
    u8 unk_224[0x4];
    Unk_main_vtable_005DB66C_Poly *m_228;  // +0x228, 1 fn, slots called 0x0
    u32 m_22c;  // +0x22c, 1 fn
    u8 m_230;  // +0x230, 1 fn
};

// 32-bit layout: at least 0x231 bytes (highest member seen); allocation sites disagree or are absent
#endif
