// The texture settings of an nw::gfx material resource: texture coordinators, texture mappers and the combiner stages
// of the fragment shader (from code.bin 0x00376BB4; names are ours, bit meanings from the PICA200 registers).
#ifndef NW_GFX_TEXTURESETTINGS_H
#define NW_GFX_TEXTURESETTINGS_H
#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_ResModeTarget_g6t921.h"

namespace nw { namespace gfx {

// how one texture unit gets its coordinates (0x58 bytes)
struct ResTextureCoordinatorData {
    s32 m_Source;                   // +0x00
    s32 m_MappingMethod;            // +0x04
    s32 m_ReferenceCamera;          // +0x08
    s32 m_MatrixMode;               // +0x0c
    nw::lyt::Vec2 m_Scale;          // +0x10
    f32 m_Rotate;                   // +0x18
    nw::lyt::Vec2 m_Translate;      // +0x1c
    u8 m_IsDirty;                   // +0x24: m_Matrix has to be made again
    u8 m_IsEnabled;                 // +0x25
    u8 m_Pad26[2];
    Mtx34 m_Matrix;                 // +0x28
    void SetDirty(bool dirty) { m_IsDirty = dirty; }
    ResTextureCoordinatorData(const ResTextureCoordinatorData &other);   // code.bin 0x00310C04
};
struct ResTextureCoordinator {
    ResTextureCoordinator() : m_Data(0) {}
    explicit ResTextureCoordinator(ResTextureCoordinatorData *data) : m_Data(data) {}
    void SetScale(nw::lyt::Vec2 v) {
        nw::lyt::Vec2 &current = m_Data->m_Scale;
        if (current.x != v.x || current.y != v.y) {
            current.x = v.x;
            current.y = v.y;
            m_Data->SetDirty(true);
        }
    }
    void SetTranslate(nw::lyt::Vec2 v) {
        nw::lyt::Vec2 &current = m_Data->m_Translate;
        if (current.x != v.x || current.y != v.y) {
            current.x = v.x;
            current.y = v.y;
            m_Data->SetDirty(true);
        }
    }
    ResTextureCoordinatorData *m_Data;
};
// the texture unit configuration words of the six coordinate settings (code.bin 0x005B9CB0)
struct TextureUnitConfigTable { u32 m_Value[6]; };

// a texture; the reference kind points at the texture to use
struct ResTextureData {
    enum { TYPE_REFERENCE = 0x20000004 };
    s32 m_TypeInfo;
    u8 m_Pad04[0x1c - 0x04];
    ResPtr<ResTextureData> m_Target;    // +0x1c: reference kind only
    ResTextureData *Dereference() { return m_TypeInfo == TYPE_REFERENCE ? m_Target.Ptr() : this; }
};
struct ResTexture { ResTextureData *m_Data; };

struct ResTextureMapperData : public ResSceneObjectData {
    u8 m_Pad04[4];
    ResPtr<ResTextureData> m_Texture;   // +0x08: always the reference kind
    ResPtr<ResModeData> m_Sampler;      // +0x0c
    u32 m_Command[14];                  // +0x10: the texture unit's register commands
    u32 m_CommandSize;                  // +0x48: their size in bytes
};
struct ResTextureMapper { ResTextureMapperData *m_Data; };

// one combiner stage (0x1c bytes); the words are the PICA200 TEXENV registers
struct ResTextureCombinerData {
    enum { SOURCE_TEXTURE0 = 3, SOURCE_TEXTURE1 = 4, SOURCE_TEXTURE2 = 5, SOURCE_CONSTANT = 14, SOURCE_PREVIOUS = 15 };
    s32 m_Constant;                 // +0x00: which constant colour
    u32 m_Sources;                  // +0x04: rgb 4 bits each from bit 0, alpha from bit 16
    u8 m_Pad08[4];
    u32 m_Operands;                 // +0x0c: rgb 4 bits each from bit 0, alpha from bit 12
    u32 m_Combine;                  // +0x10: rgb bits 0..3, alpha bits 16..19
    u32 m_ConstantColor;            // +0x14: the constant colour, 8-bit RGBA
    u32 m_Scale;                    // +0x18: rgb bits 0..1, alpha bits 16..17

    static u32 GetNibble(u32 word, s32 shift) { return (word >> shift) & 0xf; }
    static u32 SetNibble(u32 word, s32 shift, u32 value) { return (word & ~(0xf << shift)) | ((value & 0xf) << shift); }

    u32 SourceRgb(s32 i) const { return GetNibble(m_Sources, i * 4); }
    u32 SourceAlpha(s32 i) const { return GetNibble(m_Sources, i * 4 + 16); }
    u32 OperandRgb(s32 i) const { return GetNibble(m_Operands, i * 4); }
    u32 OperandAlpha(s32 i) const { return GetNibble(m_Operands, i * 4 + 12); }
    void SetSourceRgb(s32 i, u32 v) { m_Sources = SetNibble(m_Sources, i * 4, v); }
    void SetSourceAlpha(s32 i, u32 v) { m_Sources = SetNibble(m_Sources, i * 4 + 16, v); }
    void SetOperandRgb(s32 i, u32 v) { m_Operands = SetNibble(m_Operands, i * 4, v); }
    void SetOperandAlpha(s32 i, u32 v) { m_Operands = SetNibble(m_Operands, i * 4 + 12, v); }

    u32 CombineRgb() const { return m_Combine & 0xf; }
    u32 CombineAlpha() const { return (m_Combine >> 16) & 0xf; }
    void SetCombineRgb(u32 v) { m_Combine = (m_Combine & ~0xf) | (v & 0xf); }
    void SetCombineAlpha(u32 v) { m_Combine = (m_Combine & ~0xf0000) | ((v & 0xf) << 16); }
    u32 ScaleRgb() const { return m_Scale & 3; }
    u32 ScaleAlpha() const { return (m_Scale >> 16) & 3; }
    void SetScaleRgb(u32 v) { m_Scale = (m_Scale & ~3) | (v & 3); }
    void SetScaleAlpha(u32 v) { m_Scale = (m_Scale & ~0x30000) | ((v & 3) << 16); }
};

struct ResFragmentLightingTableData;    // nw_gfx_Model_g6t888.h
// the fragment lighting settings of the fragment shader resource (0x18 bytes); the words are PICA200 LIGHTING_CONFIG fields
struct ResFragmentLightingData {
    // m_Flags: 1 clamp highlight, 2 / 4 distribution 0 / 1, 8 / 0x10 geometry factor 0 / 1, 0x20 reflection
    u32 m_Flags;                    // +0x00
    u32 m_LayerConfig;              // +0x04
    u32 m_FresnelConfig;            // +0x08
    u32 m_BumpTexture;              // +0x0c
    u32 m_BumpMode;                 // +0x10
    u8 m_IsBumpRenormalize;         // +0x14
};
struct ResFragmentShaderData : public ResSceneObjectData {
    u8 m_Pad04[0x10 - 0x04];
    ResFragmentLightingData m_FragmentLighting;                     // +0x10
    ResPtr<ResFragmentLightingTableData> m_FragmentLightingTable;   // +0x28
    ResTextureCombinerData m_Combiners[6];  // +0x2c
    u32 m_LightingCommand[2];               // +0xd4: [0] is register 0x104, the alpha test (0x00384CC0)
    u32 m_DC;                               // +0xdc: the combiner buffer command starts here (six words)
    u32 m_E0;
    u32 m_BufferInputs;                     // +0xe4: stages 1..4 write the combiner buffer: rgb bits 8..11, alpha 12..15
    u32 m_E8;                               // +0xe8
    u32 m_EC;                               // +0xec
    u32 m_F0;                               // +0xf0

    u32 BufferInputRgb(s32 stage) const { return (m_BufferInputs >> (stage + 7)) & 1; }
    u32 BufferInputAlpha(s32 stage) const { return (m_BufferInputs >> (stage + 11)) & 1; }
    void SetBufferInputRgb(s32 stage, u32 on) { m_BufferInputs = (m_BufferInputs & ~(1 << (stage + 7))) | ((on & 1) << (stage + 7)); }
    void SetBufferInputAlpha(s32 stage, u32 on) { m_BufferInputs = (m_BufferInputs & ~(1 << (stage + 11))) | ((on & 1) << (stage + 11)); }
};
// a register word with one bit field replaced; value is already masked. The mask by const reference and the shift read
// back through a reference are the game's form: each field keeps its own bic/orr pair and no mask is hoisted out of a
// loop (code.bin 0x00376BB4)
inline u32 WithCommandField(u32 word, const u32 &mask, s32 shift, u32 value) {
    const s32 &at = shift;
    u32 kept = word & ~(mask << at);
    return kept | (value << at);
}
// the handle of one combiner stage
struct ResTextureCombiner {
    ResTextureCombinerData *m_Data;
    u32 GetSourceRgb(s32 i) const { s32 shift = i * 4; return (m_Data->m_Sources >> shift) & 0xf; }
    u32 GetSourceAlpha(s32 i) const { s32 shift = i * 4 + 16; return (m_Data->m_Sources >> shift) & 0xf; }
    u32 GetOperandRgb(s32 i) const { s32 shift = i * 4; return (m_Data->m_Operands >> shift) & 0xf; }
    u32 GetOperandAlpha(s32 i) const { s32 shift = i * 4 + 12; return (m_Data->m_Operands >> shift) & 0xf; }
    u32 GetCombineRgb() const { return m_Data->m_Combine & 0xf; }
    u32 GetCombineAlpha() const { return (m_Data->m_Combine >> 16) & 0xf; }
    u32 GetScaleRgb() const { return m_Data->m_Scale & 3; }
    u32 GetScaleAlpha() const { return (m_Data->m_Scale >> 16) & 3; }
    void SetSourceRgb(s32 i, u32 v) { m_Data->m_Sources = WithCommandField(m_Data->m_Sources, 0xf, i * 4, v & 0xf); }
    void SetSourceAlpha(s32 i, u32 v) { m_Data->m_Sources = WithCommandField(m_Data->m_Sources, 0xf, i * 4 + 16, v & 0xf); }
    void SetOperandRgb(s32 i, u32 v) { m_Data->m_Operands = WithCommandField(m_Data->m_Operands, 0xf, i * 4, v & 0xf); }
    void SetOperandAlpha(s32 i, u32 v) { m_Data->m_Operands = WithCommandField(m_Data->m_Operands, 0xf, i * 4 + 12, v & 0xf); }
    void SetCombineRgb(u32 v) { m_Data->m_Combine = WithCommandField(m_Data->m_Combine, 0xf, 0, v & 0xf); }
    void SetCombineAlpha(u32 v) { m_Data->m_Combine = WithCommandField(m_Data->m_Combine, 0xf, 16, v & 0xf); }
    void SetScaleRgb(u32 v) { m_Data->m_Scale = WithCommandField(m_Data->m_Scale, 3, 0, v & 3); }
    void SetScaleAlpha(u32 v) { m_Data->m_Scale = WithCommandField(m_Data->m_Scale, 3, 16, v & 3); }
};
struct ResFragmentShader {
    ResFragmentShaderData *m_Data;
    ResTextureCombiner GetTextureCombiner(s32 i) const {
        ResTextureCombiner stage;
        stage.m_Data = &m_Data->m_Combiners[i];
        return stage;
    }
    u32 GetBufferInputRgb(s32 stage) const { return (m_Data->m_BufferInputs >> (stage + 7)) & 1; }
    u32 GetBufferInputAlpha(s32 stage) const { return (m_Data->m_BufferInputs >> (stage + 11)) & 1; }
    void SetBufferInputRgb(s32 stage, u32 on) { m_Data->m_BufferInputs = WithCommandField(m_Data->m_BufferInputs, 1, stage + 7, on & 1); }
    void SetBufferInputAlpha(s32 stage, u32 on) { m_Data->m_BufferInputs = WithCommandField(m_Data->m_BufferInputs, 1, stage + 11, on & 1); }
};

} }

extern const nw::gfx::TextureUnitConfigTable data_005B9CB0;
#endif
