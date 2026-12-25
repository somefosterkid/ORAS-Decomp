// nw::gfx shader uniforms as code.bin 0x0031992C writes them into the command buffer (g6t996): a material's parameter list
// (self-relative pointers) names symbols of the bound shader program by index; a symbol is a vertex or a geometry
// shader uniform at a register. Bool uniforms go into the state's bool masks, float uniforms (1 to 4 words) are
// written as a six-word PICA command: the register index (0x80000000 = f32 mode), the index command header, then
// the value through the 0x0019B5A8 family. Symbols no parameter set get their default value. Names are ours.
#ifndef NW_GFX_SHADERUNIFORM_H
#define NW_GFX_SHADERUNIFORM_H
#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_Model_g6t888.h"

#include "main/gfx_CommandCursor.h"

// write 1, 2, 3 or 4 value words (and the data command header) after a uniform index command
extern "C" void sub_main_0019BA98(u32 *cmd, const u32 *value);
extern "C" void sub_main_0019B8E8(u32 *cmd, const u32 *value);
extern "C" void sub_main_0019B738(u32 *cmd, const u32 *value);
extern "C" void sub_main_0019B5A8(u32 *cmd, const u32 *value);

// write 8, 12 or 16 value words
extern "C" void sub_main_0019B5DC(u32 *cmd, const u32 *value);
extern "C" void sub_main_0019B668(u32 *cmd, const u32 *value, u32 header);
extern "C" void sub_main_0019B6EC(u32 *cmd, const u32 *value, u32 header);

namespace nw { namespace gfx {

enum ShaderUniformKind {
    SHADER_UNIFORM_BOOL = 0,
    SHADER_UNIFORM_FLOAT1 = 1,
    SHADER_UNIFORM_FLOAT2 = 2,
    SHADER_UNIFORM_FLOAT3 = 3,
    SHADER_UNIFORM_FLOAT4 = 4
};

// a typed uniform value: the low byte of m_Kind is a ShaderUniformKind; a bool is the first word (non-zero = set)
struct ShaderUniformValue {
    u32 m_Kind;
    u32 m_Words[4];
};

// a uniform symbol of the shader program
struct ResShaderSymbolData {
    u32 m_00;
    u8 m_Enabled;                    // +0x4
    u8 m_IsGeometry;                 // +0x5, a geometry shader uniform (else a vertex shader one)
    u8 m_Pad06[2];
    s32 m_Register;                  // +0x8, < 0: not bound
    ShaderUniformValue m_Default;    // +0xc
};

struct ResShaderProgramData {
    u32 m_Flags;                                         // +0x00: bit 2 = takes a hemisphere light
    u8 m_Pad04[0x10];
    s32 m_SymbolCount;                                   // +0x14
    ResPtr<ResPtr<ResShaderSymbolData> > m_Symbols;      // +0x18
    u8 m_Pad1C[0x68 - 0x1c];
    s32 m_VertexLightCount;                              // +0x68: how many vertex lights the program can take (name guessed)
    s32 m_VertexLightRegisters;                          // +0x6c: of light 0; each light has six, light 1 the six below (0x002F478C)
};

// a material's value for one symbol of the program
struct ResShaderParameterData {
    u32 m_00;
    s32 m_SymbolIndex;               // +0x4
    ShaderUniformValue m_Value;      // +0x8
};

// the material resource part that holds the shader parameters
struct ResShaderParameterSetData {
    u8 m_Pad000[0x290];
    s32 m_ParameterCount;                                    // +0x290
    ResPtr<ResPtr<ResShaderParameterData> > m_Parameters;    // +0x294
};

// the bound program and the PICA bool uniform masks of both shader units
struct ShaderUniformState {
    u8 m_Pad00[8];
    ResShaderProgramData *m_Program;   // +0x8
    u8 m_Pad0C[8];
    u32 m_VertexBools;                 // +0x14
    u8 m_Pad18[0x14];
    u32 m_GeometryBools;               // +0x2c
};

// the index command headers of the two shader units' float uniform registers
const u32 kVertexFloatIndexHeader = 0x804f02c0;
const u32 kGeometryFloatIndexHeader = 0x804f0290;

inline void PutShaderFloats(u32 header, s32 reg, void (*put)(u32 *, const u32 *), const ShaderUniformValue &value) {
    u32 *cmd = data_0061E0BC;
    cmd[0] = reg + 0x80000000;
    cmd[1] = header;
    put(cmd + 2, value.m_Words);
    data_0061E0BC += 6;
}

inline void PutShaderUniform(ShaderUniformState *state, const ResShaderSymbolData *symbol, const ShaderUniformValue &value) {
    s32 reg = symbol->m_Register;
    if (symbol->m_IsGeometry) {
        if ((value.m_Kind & 0xff) == SHADER_UNIFORM_BOOL) {
            if (value.m_Words[0] != 0) {
                state->m_GeometryBools |= 1u << reg;
            } else {
                state->m_GeometryBools &= ~(1u << reg);
            }
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT1) {
            PutShaderFloats(kGeometryFloatIndexHeader, reg, sub_main_0019BA98, value);
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT2) {
            PutShaderFloats(kGeometryFloatIndexHeader, reg, sub_main_0019B8E8, value);
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT3) {
            PutShaderFloats(kGeometryFloatIndexHeader, reg, sub_main_0019B738, value);
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT4) {
            PutShaderFloats(kGeometryFloatIndexHeader, reg, sub_main_0019B5A8, value);
        }
    } else {
        if ((value.m_Kind & 0xff) == SHADER_UNIFORM_BOOL) {
            if (value.m_Words[0] != 0) {
                state->m_VertexBools |= 1u << reg;
            } else {
                state->m_VertexBools &= ~(1u << reg);
            }
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT1) {
            PutShaderFloats(kVertexFloatIndexHeader, reg, sub_main_0019BA98, value);
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT2) {
            PutShaderFloats(kVertexFloatIndexHeader, reg, sub_main_0019B8E8, value);
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT3) {
            PutShaderFloats(kVertexFloatIndexHeader, reg, sub_main_0019B738, value);
        } else if ((value.m_Kind & 0xff) == SHADER_UNIFORM_FLOAT4) {
            PutShaderFloats(kVertexFloatIndexHeader, reg, sub_main_0019B5A8, value);
        }
    }
}

// write one vector into the vertex shader float uniform reg
inline void PutVertexVec4(s32 reg, const Vec4 &value) {
    u32 *cmd = data_0061E0BC;
    cmd[0] = reg + 0x80000000;
    cmd[1] = kVertexFloatIndexHeader;
    sub_main_0019B5A8(cmd + 2, reinterpret_cast<const u32 *>(&value));
    data_0061E0BC += 6;
}

// the registers of one vertex light, from the start of the light before it (names guessed from what 0x002F478C puts there)
enum VertexLightRegister {
    VERTEX_LIGHT_AMBIENT = -6,
    VERTEX_LIGHT_DIFFUSE,
    VERTEX_LIGHT_POSITION,
    VERTEX_LIGHT_SPOT_DIRECTION,
    VERTEX_LIGHT_ATTENUATION,
    VERTEX_LIGHT_SPOT_FACTOR,
    VERTEX_LIGHT_REGISTER_END = 0x19
};

inline void PutVertexLightVec4(s32 reg, const Vec4 &value) { PutVertexVec4(reg + VERTEX_LIGHT_REGISTER_END, value); }

// the same register and its value, for one write shared by several kinds of light
inline void PickVertexLightVec4(s32 *outReg, const Vec4 **outValue, s32 reg, const Vec4 &value) {
    *outReg = reg + VERTEX_LIGHT_REGISTER_END;
    *outValue = &value;
}

// write rows 1..4 of a matrix into the vertex shader float uniforms from register reg
inline void PutVertexMatrix(u32 index, const u32 *value, s32 rows) {
    u32 *cmd = data_0061E0BC;
    switch (rows) {
    case 1:
        cmd[0] = index;
        cmd[1] = kVertexFloatIndexHeader;
        sub_main_0019B5A8(cmd + 2, value);
        data_0061E0BC += 6;
        break;
    case 2:
        cmd[0] = index;
        cmd[1] = 0x808f02c0;
        sub_main_0019B5DC(cmd + 2, value);
        data_0061E0BC += 10;
        break;
    case 3:
        cmd[0] = index;
        cmd[1] = 0x000f02c0;
        sub_main_0019B668(cmd + 2, value, 0x00bf02c1);
        data_0061E0BC += 16;
        break;
    case 4:
        cmd[0] = index;
        cmd[1] = 0x000f02c0;
        sub_main_0019B6EC(cmd + 2, value, 0x00ff02c1);
        data_0061E0BC += 20;
        break;
    }
}

} }  // namespace nw::gfx
#endif
