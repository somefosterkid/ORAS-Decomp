// g6t1200: hand-edited; typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCONFIG_VTABLE_00004608_H
#define INCLUDE_UNK_DLLCONFIG_VTABLE_00004608_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_vtable_005DD0B0.h"
#include "Unk_main_vtable_005DD480.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllConfig_vtable_00004608_Poly {
    virtual ~Unk_DllConfig_vtable_00004608_Poly();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// one of the eight records of the layout; its constructor (DllConfig:00003D6C) does nothing
struct Unk_DllConfig_vtable_00004608_Row {
    Unk_DllConfig_vtable_00004608_Row();
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// module DllConfig; vtable of 2 slots
// RTTI: ...::SettingListLayout
//   base ...::G2dLayoutContainer at +0x0 (Unk_main_vtable_005DD480)
//   base app::util::LytUtil at +0x14
struct Unk_DllConfig_vtable_00004608_Layout {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_DllConfig_vtable_00004608 : public Unk_main_vtable_005DD480, public app::util::LytUtil {  // g6t1200: hand-edited bases
public:
    Unk_DllConfig_vtable_00004608();  // inline in DllConfig:0000140C
    virtual ~Unk_DllConfig_vtable_00004608();  // slots 0,1
    void *m_1c;  // +0x1c
    void *m_20;  // +0x20
    void *m_24;  // +0x24
    void *m_28;  // +0x28
    void *m_2c;  // +0x2c
    Unk_DllConfig_vtable_00004608_Poly *m_30[2];  // +0x30
    Unk_DllConfig_vtable_00004608_Poly *m_38;  // +0x38, slots called 0x4
    Unk_DllConfig_vtable_00004608_Row m_3c[8];  // +0x3c
    u8 m_9c;  // +0x9c
    u8 unk_9D[0xf];
    Unk_main_vtable_005DD0B0 m_ac;  // +0xac
    Unk_DllConfig_vtable_00004608_Poly *m_180;  // +0x180
    f32 m_184;  // +0x184
    u32 m_188;  // +0x188
    f32 m_18c;  // +0x18c
    f32 m_190;  // +0x190
    u8 m_194;  // +0x194
    Unk_DllConfig_vtable_00004608_Layout *m_198;  // +0x198, slots called 0x18
    Unk_DllConfig_vtable_00004608_Poly *m_19c;  // +0x19c
    Unk_DllConfig_vtable_00004608_Poly *m_1a0;  // +0x1a0
    Unk_DllConfig_vtable_00004608_Poly *m_1a4;  // +0x1a4
    u8 m_1a8;  // +0x1a8
    u32 m_1ac;  // +0x1ac
};

// 32-bit layout: at least 0x1a8 bytes (highest member seen); allocation sites disagree or are absent
#endif
