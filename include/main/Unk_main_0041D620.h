#ifndef INCLUDE_UNK_MAIN_0041D620_H
#define INCLUDE_UNK_MAIN_0041D620_H
#include "types.h"
#include "nw/lyt/Material.h"
// The pane-like object reached by 0x0041D620: material count at vtable +0x24, material by index at +0x28,
// a flag byte at +0xB7.
struct Unk_main_Pane_0041D620 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual u32 GetMaterialNum();                         // +0x24
    virtual nw::lyt::Material *GetMaterial(u32 index);    // +0x28
    u8 m_pad4[0xB3];
    u8 m_b7_0 : 1;  // +0xB7
    u8 m_b7_1 : 7;
};
// The 0x20-byte texture map entry of a material.
struct Unk_main_TexMap_0041D620 {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u32 m_10_0 : 8;
    u32 m_10_8 : 4;
    u32 m_10_12 : 20;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
};
struct Unk_main_TexInfo_0041D620 {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u8 m_10_0 : 4;
    u8 m_10_4 : 4;
};
struct Unk_main_Self_0041D620 {
    u8 m_pad0[0x14];
    Unk_main_TexInfo_0041D620 m_14;
};
struct Unk_main_Anim_0041D620 {
    Unk_main_Pane_0041D620 *m_0;
    u16 m_4;
    u8 m_6;
    u8 m_7;
    s32 m_8;
    Unk_main_TexMap_0041D620 m_c;
};
#endif
