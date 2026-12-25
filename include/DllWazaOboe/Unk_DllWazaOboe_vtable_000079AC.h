// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_000079AC_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_000079AC_H

#include "main/Unk_sub_main_00485A5C.h"
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"
#include "main/Unk_BoxPokeModelListener.h"
#include "main/Unk_main_0037858C.h"
#include "Unk_main_vtable_005DD0C0.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DE154.h"

// module DllWazaOboe; vtable of 8 slots
// RTTI: ...::PokemonDrawer
//   base app::wazaoboe::Base at +0x0 (Unk_DllWazaOboe_vtable_000079F0)
//   base ...::BoxPokeModelListener at +0x1c
// secondary vptr at +0x1c (vtable DllWazaOboe:000079D4, 5 slots)
class Unk_DllWazaOboe_vtable_000079AC : public Unk_DllWazaOboe_vtable_000079F0, public Unk_BoxPokeModelListener {
public:
    virtual ~Unk_DllWazaOboe_vtable_000079AC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    void CreateModel();  // 0x000025E4
    void SetupScene();   // 0x000028D4
    Unk_main_vtable_005DDF40 *m_20;  // +0x20, the scene
    Unk_main_vtable_005DE154 *m_24;  // +0x24, the shader file
    Unk_main_0037858C *m_28;         // +0x28, the camera
    Unk_main_vtable_005DD0C0 *m_2c;  // +0x2c, the box Pokemon model
    Unk_sub_main_00485A5C_Arg0 m_30;  // +0x30, passed by address to code.bin 00485A5C
};

// 32-bit layout: at least 0x30 bytes (highest member seen); allocation sites disagree or are absent
#endif
