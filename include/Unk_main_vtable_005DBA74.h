// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t1180), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBA74_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBA74_H

#include "types.h"
#include "nw_gfx_SceneObject_g6t1180.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBA74_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 3 slots
// RTTI: ...::SceneEnvironmentSetting
//   base nw::gfx::SceneObject at +0x0
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B120;
class Unk_main_vtable_005DBA74 : public nw::gfx::SceneObject {
public:
    virtual ~Unk_main_vtable_005DBA74();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B120; }
    u8 unk_4[0x8];
    void *m_c;  // fieldinfer: +0xc, 1 fn (asm)
    void *m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 unk_18[0x4];
    void *m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u8 unk_28[0x4];
    Unk_main_vtable_005DBA74_Poly *m_2c;  // +0x2c, 1 fn, slots called 0xc
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
