// g6t1200: hand-edited; typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCONFIG_VTABLE_00004608_H
#define INCLUDE_UNK_DLLCONFIG_VTABLE_00004608_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_Part34A5AC.h"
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

class Unk_DllConfig_vtable_00004608 : public Unk_main_vtable_005DD480, public Unk_main_LytUtil {  // g6t1200: hand-edited bases
public:
    virtual ~Unk_DllConfig_vtable_00004608();  // slots 0,1
    u8 unk_1C[0x14];
    Unk_DllConfig_vtable_00004608_Poly *m_30[2];  // +0x30
    Unk_DllConfig_vtable_00004608_Poly *m_38;  // +0x38, slots called 0x4
    u8 unk_3C[0x70];
    Unk_main_Part34A5AC m_ac;  // +0xac
    Unk_DllConfig_vtable_00004608_Poly *m_180;  // +0x180
    u8 unk_184[0x14];
    Unk_DllConfig_vtable_00004608_Layout *m_198;  // +0x198, slots called 0x18
    Unk_DllConfig_vtable_00004608_Poly *m_19c;  // +0x19c
    Unk_DllConfig_vtable_00004608_Poly *m_1a0;  // +0x1a0
    Unk_DllConfig_vtable_00004608_Poly *m_1a4;  // +0x1a4
};

// 32-bit layout: at least 0x1a8 bytes (highest member seen); allocation sites disagree or are absent
#endif
