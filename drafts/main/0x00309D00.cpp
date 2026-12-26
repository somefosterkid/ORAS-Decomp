//@flags: fpreg
//! 0x00309D00 sub_main_00309D00
#include "types.h"
#include "nw_gfx_RasterState_309D00.h"

using namespace nw::gfx;

// header word of a command: register, byte mask, number of values, consecutive registers
static inline u32 CommandHeader(u32 reg, u32 mask, u32 count, const bool &isSequence) {
    u32 header = reg | mask << 16 | (count - 1) << 20;
    if (isSequence) {
        header |= 0x80000000;
    }
    return header;
}

static __forceinline void CopyCommandWords4(const u32 *words, u32 *cmd) {
    u32 first = words[0];
    u32 second = words[1];
    cmd[0] = first;
    u32 * cmd_in = cmd;
    u32 second_in = second;
    cmd_in[1] = second_in;
    first = words[2];
    second = words[3];
    cmd_in[2] = first;
    cmd_in[3] = second;
}

static __forceinline void SendDepthRange() {
    u32 bufferHeader = CommandHeader(0x6D, 1, 1, false);
    u32 rangeHeader = CommandHeader(0x4D, 7, 2, true);
    static u32 s_Command[6] = { 0, bufferHeader, 0, rangeHeader, 0, 0 };
    f32 offset;
    f32 scale;
    if (data_0062B0C4 == 0) {
        s_Command[0] = 1;
        s_Command[2] = data_0062B088;
        offset = data_0062B0C8;
        scale = (data_0062B0C8 - data_0062B0CC) * data_0062B0D0;
    } else {
        s_Command[2] = data_0062B0C4;
        s_Command[0] = 0;
        offset = 0.0f;
        scale = -data_0062B0D0;
    }
    if (data_0062B07A) {
        f32 unit;
        if (data_0062B0C0 == 0x81A5) {
            unit = 1.0f / 65535.0f;
        } else {
            scale *= 128.0f;
            unit = 1.0f / 16777215.0f;
        }
        offset -= scale * unit;
    }
    f32 offset_in = offset;
    s_Command[4] = FloatToF24(offset_in);
    static u32 *s_Command_at = s_Command;
    PutCommandWords6(s_Command_at);
}

static __forceinline void SendRasterization(ResRasterization raster) {
    data_0062B07A = CheckFlag(raster.m_Data->m_Flags, 1);
    SetPolygonOffsetUnit(raster.m_Data->m_PolygonOffsetUnit);
    SendDepthRange();
    PutCommandWords2(raster.m_Data->m_Command);
}

static __forceinline void SendDepthOperation(ResDepthOperation depth) {
    SetDepthTest(CheckFlag(depth.m_Data->m_Flags, 1));
    SetDepthWrite(CheckFlag(depth.m_Data->m_Flags, 2));
    u32 *cmd = data_0061E0BC;
    *cmd++ = data_0062B07C << 8 | data_0062B079 << 12;
    *cmd++ = 0x20107;
    *cmd++ = data_0062B07B << 8;
    *cmd++ = 0x20105;
    CopyCommandWords4(depth.m_Data->m_Command, cmd);
    data_0061E0BC = cmd + 4;
}

static __forceinline void SendStencilOperation(const ResStencilOperation &stencil) {
    if (stencil.m_Data == 0) {
        return;
    }
    if ((stencil.m_Data->m_Command[0] & 1) != 0) {
        SetStencilTest(true);
    } else {
        SetStencilTest(false);
    }
    u32 *cmd = data_0061E0BC;
    CopyCommandWords4(stencil.m_Data->m_Command, cmd);
    data_0061E0BC = cmd + 4;
}

static __forceinline void SendFrameBufferAccess() {
    if (data_0062B075) {
        FrameBufferAccessCommand &command = data_0062B08C;
        data_0062B075 = false;
        command.SetColorRead(0);
        command.SetColorWrite(0);
        if (data_0062B074 != 0) {
            command.SetColorRead(0xf);
            command.SetColorWrite(0xf);
        } else if (data_0062B07C != 0) {
            if (data_0062B076 || data_0062B07C != 0xf) {
                command.SetColorRead(0xf);
            }
            command.SetColorWrite(0xf);
        }
        command.SetDepthRead(0);
        command.SetDepthWrite(0);
        if (data_0062B074 == 1) {
            command.SetDepthRead(3);
        } else if (data_0062B074 == 0) {
            if (data_0062B077) {
                if (data_0062B079) {
                    command.SetDepthRead(2);
                    command.SetDepthWrite(2);
                } else if (data_0062B07C != 0) {
                    command.SetDepthRead(2);
                }
            }
            if (data_0062B078) {
                if (data_0062B07B != 0) {
                    command.SetDepthRead(command.m_Word[7] | 1);
                    command.SetDepthWrite(command.m_Word[8] | 1);
                } else if (data_0062B07C != 0) {
                    command.SetDepthRead(command.m_Word[7] | 1);
                }
            }
        }
    }
    PutCommandBytes(data_0062B08C.m_Word, sizeof(FrameBufferAccessCommand));
}

static __forceinline void SendFragmentOperation(ResFragmentOperation operation) {
    ResDepthOperation depth = operation.Depth();
    ResStencilOperation stencil = operation.Stencil();
    ResBlendOperation blend = operation.Blend();
    SendDepthOperation(depth);
    SendStencilOperation(stencil);
    PutBlendOperation(blend);
    SetFragmentMode(operation.m_Data->m_Blend.m_Command[0] & 3);
    SendFrameBufferAccess();
}

// nw::gfx material activator: sends the settings of the material that differ from the context's last material
static __forceinline s32 Step1(ResMaterial &handle, MaterialHash &hash) {
    {
        u32 rasterization = handle.m_Data->m_2B8;
        ResRasterization raster = { &handle.m_Data->m_Rasterization };
        if (rasterization == 0 || hash.m_Rasterization != rasterization) {
            SendRasterization(raster);
            hash.m_Rasterization = handle.m_Data->m_2B8;
        }
    }
    s32 coordinators = handle.m_Data->m_2A8;
    return coordinators;
}
extern "C" void sub_main_00309D00(void *self, RenderContext *context, Material *material) {
    bool colorChanged;
    MaterialHash hash;
    ShaderUniformState *program;
    s32 coordinators;
    const SceneContext &scene = context->m_SceneContext;
    if (context->m_Material != 0 && context->m_Material->m_Res == material->m_Res) {
        return;
    }
    ResMaterial handle = { material->m_Res };
    program = context->m_ShaderProgram;
    hash = context->m_MaterialHash;
    u32 fogMode = 0;
    if (CheckFlag(handle.m_Data->m_Flags, 0x10) && scene.m_ActiveFog != 0) {
        fogMode = 5;
    }
    PutCommand(fogMode, CommandHeader(0xE0, 1, 1, false));
    coordinators = Step1(handle, hash);
    if (hash.m_TextureCoordinators != coordinators) {
        sub_main_0031AA10(context, program, handle.m_Data);
        hash.m_TextureCoordinators = coordinators;
    }
    s32 mappers = handle.m_Data->m_2B0;
    if (mappers == 0 || hash.m_TextureMappers != mappers) {
        ResRef<ResTextureMapperData> mapper = handle.m_Data->m_TextureMappers[0].Ref();
        if (mapper.IsValid()) {
            PutCommandBytes(mapper.m_Data->m_Command, mapper.m_Data->m_CommandSize);
        }
        PutCommand(data_005E21F8, 0x50080);
        hash.m_TextureMappers = mappers;
    }
    MaterialColorData &color = handle.m_Data->m_Color;
    colorChanged = handle.m_Data->m_2B4 == 0 || hash.m_MaterialColor != handle.m_Data->m_2B4;
    ResFragmentShaderData *shader = handle.m_Data->m_FragmentShader.Ref().m_Data;
    s32 shaderHash = handle.m_Data->m_2C8;
    bool shaderChanged = shaderHash == 0 || hash.m_FragmentShader != shaderHash;
    if (shaderChanged | colorChanged) {
        PutCommandWords6(&shader->m_DC);
        for (u32 i = 0; i < 6; i++) {
            ResTextureCombinerData &stage = shader->m_Combiners[i];
            u32 constant;
            switch (stage.m_Constant & 0xff) {
            case 1:
                constant = color.m_ConstantWords[1];
                break;
            case 2:
                constant = color.m_ConstantWords[2];
                break;
            case 3:
                constant = color.m_ConstantWords[3];
                break;
            case 4:
                constant = color.m_ConstantWords[4];
                break;
            case 5:
                constant = color.m_ConstantWords[5];
                break;
            case 6:
                constant = color.m_Emission;
                break;
            case 7:
                constant = color.m_Ambient;
                break;
            case 8:
                constant = color.m_Diffuse;
                break;
            case 9:
                constant = color.m_Specular0;
                break;
            case 10:
                constant = color.m_Specular1;
                break;
            case 0:
            default:
                constant = color.m_ConstantWords[0];
                break;
            }
            stage.m_ConstantColor = constant;
            PutCommandWords6(&stage.m_Sources);
        }
        hash.m_FragmentShader = shaderHash;
    }
    PutCommandWords2(handle.m_Data->m_FragmentShader.Get()->m_LightingCommand);
    ResFragmentOperation fragment = { &handle.m_Data->m_FragmentOperation };
    u32 operation = handle.m_Data->m_2D0;
    if (operation == 0 || hash.m_FragmentOperation != operation) {
        SendFragmentOperation(fragment);
        hash.m_FragmentOperation = operation;
    }
    context->m_MaterialHash = hash;
}
