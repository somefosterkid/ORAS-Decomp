// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCONFIG_VTABLE_00004650_H
#define INCLUDE_UNK_DLLCONFIG_VTABLE_00004650_H

#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_0000468C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllConfig_vtable_00004650_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

// module DllConfig; vtable of 9 slots
// RTTI: app::config::Process
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base app::util::Heap at +0x20 (Unk_main_vtable_005DD490)
// secondary vptr at +0x20 (vtable DllConfig:0000467C, 2 slots)
class Unk_DllConfig_vtable_00004650 : public Unk_DllConfig_vtable_0000468C {
public:
    virtual ~Unk_DllConfig_vtable_00004650();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    void *m_18;  // +0x18, classgrow: game access sites
    Unk_main_vtable_005DD480 *m_1c;  // +0x1c, classgrow: game access sites
    u8 m_20;  // +0x20, classgrow: game access sites
    u8 m_21;  // +0x21, classgrow: game access sites
    u8 unk_22[0x2];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x4];
    u8 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 unk_2E[0x12];
    void * m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    void * m_48;  // +0x48, 1 fn
    u8 unk_4C[0x1];
    u8 m_4d;  // +0x4d, 1 fn
    u8 m_4e;  // +0x4e, 1 fn
    u8 m_4f;  // +0x4f, 1 fn
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
    s8 m_52;  // +0x52, 1 fn
    u8 m_53;  // +0x53, 1 fn
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 1 fn
    u8 m_56;  // +0x56, 1 fn
    u8 m_57;  // +0x57, 1 fn
    u8 m_58;  // +0x58, 1 fn
    u8 unk_59[0x3];
    void * m_5c;  // +0x5c, 2 fn
    Unk_DllConfig_vtable_00004650_Poly *m_60;  // +0x60, 3 fn, slots called 0x4,0x8
    Unk_DllConfig_vtable_00004650_Poly *m_64;  // +0x64, 3 fn, slots called 0x4
    u8 m_68;  // +0x68, 2 fn
    u8 unk_69[0x3];
    u32 m_6c;  // +0x6c, 2 fn
    u32 m_70;  // +0x70, 2 fn
    u32 m_74;  // +0x74, 1 fn
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
