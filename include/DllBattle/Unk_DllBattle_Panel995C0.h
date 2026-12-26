#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PANEL995C0_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PANEL995C0_H
#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Unk_Tiny65.h"
#include "gfl/grp/RenderTargetController.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"

// object at +0x20 of the panel; only the virtual at vtable +0x34 is used here
class Unk_DllBattle_Voice995C0 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual u32 vf34();
};

struct Unk_DllBattle_Panel995C0 {
    u32 unk_00;
    app::util::LytUtil unk_04;
    u8 unk_0C[0x14];
    Unk_DllBattle_Voice995C0 *m_20;
    u8 unk_24[0xBF];
    u8 m_E3;
    u8 m_E4;
    u8 unk_E5[0xF];
    gfl::grp::RenderTargetController *m_F4;
    u32 unk_F8;
    Unk_DllBattle_vtable_000E5BC8_Poly *m_FC;
    Unk_Tiny65_E *m_100;
    u8 m_104;
    u8 m_105;
    u8 m_106;
};

struct Unk_DllBattle_Entry995C0 {
    u8 m_00;
    u8 unk_01[3];
    u32 m_04;
    u8 m_08;
    u8 unk_09[7];
    u32 m_10;
    u8 unk_14[2];
    u8 m_16;
    u8 unk_17[9];
};
#endif
