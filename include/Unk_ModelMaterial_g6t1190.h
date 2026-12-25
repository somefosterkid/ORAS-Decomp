// An element of nw::gfx::Model's +0x164 array and the data it points to (g6t1190; offsets only).
#ifndef UNK_MODELMATERIAL_G6T1190_H
#define UNK_MODELMATERIAL_G6T1190_H
#include "nw_gfx_FragmentLighting_g6t996.h"
#include "types.h"
#include "nw_gfx_Model_g6t888.h"   // nw::gfx::ResOffsetOr
struct Unk_ModelMaterialRes_g6t1190 {
    u8 unk_00[0xc];
    s32 m_NameOffset;   // +0x0c, self-relative
    const char *GetName() const { return nw::gfx::ResOffsetOr<const char>(&m_NameOffset, 0); }
    u32 m_10;        // +0x10, returned by 0x004CB304
    u32 m_14;
    u32 m_18;        // +0x18, returned by 0x004CAF10 (through the skeleton's +8)
    s32 m_BoneDicOffset;   // +0x1c, self-relative (the skeleton's bone name dictionary, 0x004CAF6C)
    u8 unk_20[8];
    u32 m_28;        // +0x28, bit 0 tested by 0x005418D4
};
struct Unk_ModelMaterialColor_g6t1190 {
    u8 unk_000[0x24];
    nw::gfx::MaterialColorData m_Color;      // +0x24, its colours (0x00379C7C)
    u8 unk_104[0x54];
    u32 m_158;       // +0x158, 0x0047A81C replaces bits 16..23
    u8 unk_15C[0x10];
    nw::gfx::ResTextureCoordinatorData m_Coordinators[3];  // +0x16c, set by 0x00379E3C
    nw::gfx::ResPtr<nw::gfx::ResTextureMapperData> m_TextureMappers[3];  // +0x274
    u8 unk_280[0x2b0 - 0x280];
    s32 m_2B0;       // +0x2b0, cleared when the textures change (0x00372C84)
};
struct Unk_ModelMaterialState_g6t1190 {
    u8 unk_000[0x298];
    u32 m_298;       // +0x298, set by 0x003881EC
};
struct Unk_ModelMaterialSort_005418D4 {
    u8 unk_00[0x20];
    u32 m_20;        // +0x20, its low byte selects the draw layer (1 sorts by depth)
};
struct Unk_ModelMaterial_g6t1190 {
    u8 unk_00[0x8];
    Unk_ModelMaterialRes_g6t1190 *m_8;       // +0x8
    u8 unk_0C[0x20];
    struct Unk_ModelMaterialSort_005418D4 *m_2c;  // +0x2c
    nw::gfx::ResMaterialData *m_30;          // +0x30, the resource the colours are written to (0x00372C84)
    u8 unk_34[0x4];
    nw::gfx::ResMaterialData *m_38;          // +0x38, the same for the texture coordinators
    Unk_ModelMaterialColor_g6t1190 *m_3c;    // +0x3c
    u8 unk_40[0x14];
    Unk_ModelMaterialState_g6t1190 *m_54;    // +0x54
};
#endif
