// The render state nw::gfx keeps outside the command list (code.bin 0x0062B074..0x0062B0D4) and the command words that set
// it, as the material activators 0x00309D00 and 0x003087C0 write them inline. Names are ours, bit meanings from the PICA200
// registers.
#ifndef NW_GFX_RASTERSTATE_309D00_H
#define NW_GFX_RASTERSTATE_309D00_H
#include "types.h"
#include "InlineCopy.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_TextureSettings.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
#include "nw_gfx_SceneContext.h"
#include "nw_gfx_ShaderUniform_g6t996.h"
#include "main/gfx_CommandCursor.h"

namespace nw { namespace gfx {

// handles of the material's parts, passed by value like ResMaterial (names guessed)
struct ResRasterization { ResRasterizationData *m_Data; };
struct ResFragmentLighting { ResFragmentLightingData *m_Data; };
struct ResDepthOperation { ResDepthOperationData *m_Data; };
struct ResBlendOperation { ResBlendOperationData *m_Data; };
struct ResStencilOperation { ResStencilOperationData *m_Data; };
struct ResFragmentOperation {
    ResFragmentOperationData *m_Data;
    ResDepthOperation Depth() const { ResDepthOperation part = { &m_Data->m_Depth }; return part; }
    ResBlendOperation Blend() const { ResBlendOperation part = { &m_Data->m_Blend }; return part; }
    ResStencilOperation Stencil() const { ResStencilOperation part = { &m_Data->m_Stencil }; return part; }
};

// the frame buffer access registers 0x110..0x115 as five commands
struct FrameBufferAccessCommand {
    u32 m_Word[10];
    void SetColorRead(u32 bits) { m_Word[4] = bits; }
    void SetColorWrite(u32 bits) { m_Word[6] = bits; }
    void SetDepthRead(u32 bits) { m_Word[7] = bits; }
    void SetDepthWrite(u32 bits) { m_Word[8] = bits; }
};

// w buffer switch (register 0x6d), depth scale and depth offset (registers 0x4d, 0x4e)
struct DepthRangeCommand {
    u32 m_Word[6];
    DepthRangeCommand() {
        m_Word[1] = 0x1006D;
        m_Word[3] = 0x8017004D;
    }
};

union FloatBits {
    f32 m_Float;
    u32 m_Bits;
};

} }

extern "C" {
u32 *sub_main_001238E4(u32 *command, const u32 *words);   // copies six words, returns the next free word
void sub_main_00183FA0(void *dst, const void *src, u32 size);
s32 sub_main_0031AA10(nw::gfx::RenderContext *context, nw::gfx::ShaderUniformState *program, nw::gfx::ResMaterialData *material);
}

extern u8 data_0062B074;    // fragment operation mode (register 0x100): 0 = colour, 1 = gas, 3 = shadow
extern bool data_0062B075;    // the frame buffer access words are out of date
extern bool data_0062B076;    // blending needs the destination colour
extern bool data_0062B077;    // depth test
extern bool data_0062B078;    // stencil test
extern bool data_0062B079;    // depth write
extern bool data_0062B07A;    // polygon offset
extern u8 data_0062B07B;    // stencil write mask
extern u32 data_0062B07C;   // colour write mask, 4 bits
extern u32 data_0062B088;   // depth scale without a w buffer
extern nw::gfx::FrameBufferAccessCommand data_0062B08C;
extern u32 data_0062B0C0;   // depth buffer format
extern u32 data_0062B0C4;   // w buffer scale (24-bit float), 0 = no w buffer
extern f32 data_0062B0C8;   // depth range near
extern f32 data_0062B0CC;   // depth range far
extern f32 data_0062B0D0;   // polygon offset unit
extern const u32 data_005E21F8;

namespace nw { namespace gfx {

inline bool CheckFlag(const u32 &flags, const u32 &mask) { return (flags & mask) == mask; }

// a float as the PICA200's 24-bit float (7-bit exponent, 16-bit fraction)
__forceinline u32 FloatToF24(f32 value) {
    FloatBits word;
    word.m_Float = value;
    u32 bits = word.m_Bits;
    u32 result = (bits & 0x80000000) != 0 ? 0x800000 : 0;
    u32 biased = (bits << 1) >> 24;
    u32 fraction = (bits << 9) >> 9;
    s32 exponent = bits & 0x7fffffff;
    if (exponent != 0) {
        exponent = biased - 0x40;
        fraction >>= 7;
        if (exponent < 0) {
            return result;
        }
        if (exponent > 0x7f) {
            return 0x7f0000;
        }
    } else {
        fraction >>= 7;
    }
    return result | fraction | ((exponent & 0x7f) << 16);
}

__forceinline void PutCommand(u32 value, u32 header) {
    u32 *cmd = data_0061E0BC;
    cmd[0] = value;
    cmd[1] = header;
    data_0061E0BC = cmd + 2;
}

__forceinline void PutCommandWords2(const u32 *words) {
    u32 *cmd = data_0061E0BC;
    u32 first = words[0];
    u32 second = words[1];
    cmd[0] = first;
    cmd[1] = second;
    data_0061E0BC = cmd + 2;
}

__forceinline void PutCommandWords4(const u32 *words) {
    u32 *cmd = data_0061E0BC;
    u32 first = words[0];
    u32 second = words[1];
    cmd[0] = first;
    cmd[1] = second;
    first = words[2];
    second = words[3];
    cmd[2] = first;
    cmd[3] = second;
    data_0061E0BC = cmd + 4;
}

__forceinline void PutCommandWords6(const u32 *words) {
    data_0061E0BC = sub_main_001238E4(data_0061E0BC, words);
}

__forceinline void PutCommandBytes(const u32 *words, u32 size) {
    sub_main_00183FA0(data_0061E0BC, words, size);
    data_0061E0BC += size / sizeof(u32);
}

// depth scale and offset from the depth range and the polygon offset
__forceinline void PutDepthRange() {
    static DepthRangeCommand s_Command;
    f32 offset;
    f32 scale;
    if (data_0062B0C4 == 0) {
        s_Command.m_Word[0] = 1;
        s_Command.m_Word[2] = data_0062B088;
        offset = data_0062B0C8;
        scale = (data_0062B0C8 - data_0062B0CC) * data_0062B0D0;
    } else {
        s_Command.m_Word[2] = data_0062B0C4;
        s_Command.m_Word[0] = 0;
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
    s_Command.m_Word[4] = FloatToF24(offset);
    PutCommandWords6(s_Command.m_Word);
}

__forceinline void SetPolygonOffsetUnit(f32 unit) { data_0062B0D0 = unit; }

__forceinline void PutRasterization(ResRasterization raster) {
    data_0062B07A = CheckFlag(raster.m_Data->m_Flags, 1);
    SetPolygonOffsetUnit(raster.m_Data->m_PolygonOffsetUnit);
    PutDepthRange();
    PutCommandWords2(raster.m_Data->m_Command);
}

__forceinline void SetDepthTest(bool on) {
    data_0062B075 = data_0062B075 || data_0062B077 != on;
    data_0062B077 = on;
}

__forceinline void SetDepthWrite(bool on) {
    data_0062B075 = data_0062B075 || data_0062B079 != on;
    data_0062B079 = on;
}

__forceinline void SetStencilTest(bool on) {
    data_0062B075 = data_0062B075 || data_0062B078 != on;
    data_0062B078 = on;
}

__forceinline void SetBlend(bool on) {
    data_0062B075 = data_0062B075 || data_0062B076 != on;
    data_0062B076 = on;
}

__forceinline void SetFragmentMode(u8 mode) {
    if (data_0062B074 != mode) {
        data_0062B074 = mode;
        data_0062B075 = true;
    }
}

__forceinline void PutDepthOperation(ResDepthOperation depth) {
    SetDepthTest(CheckFlag(depth.m_Data->m_Flags, 1));
    SetDepthWrite(CheckFlag(depth.m_Data->m_Flags, 2));
    u32 command[4];
    command[1] = 0x20107;
    command[3] = 0x20105;
    command[0] = data_0062B07C << 8 | data_0062B079 << 12;
    command[2] = data_0062B07B << 8;
    PutCommandWords4(command);
    PutCommandWords4(depth.m_Data->m_Command);
}

__forceinline void PutStencilOperation(ResStencilOperation stencil) {
    if (stencil.m_Data != 0) {
        if ((stencil.m_Data->m_Command[0] & 1) != 0) {
            SetStencilTest(true);
        } else {
            SetStencilTest(false);
        }
        PutCommandWords4(stencil.m_Data->m_Command);
    }
}

__forceinline void PutBlendOperation(ResBlendOperation blend) {
    SetBlend(!CheckFlag(blend.m_Data->m_Mode, 0x80000000));
    PutCommandWords6(blend.m_Data->m_Command);
}

// which of the frame buffer's colour and depth words the current state reads and writes
__forceinline void PutFrameBufferAccess() {
    FrameBufferAccessCommand &command = data_0062B08C;
    if (data_0062B075) {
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
    PutCommandBytes(command.m_Word, sizeof(FrameBufferAccessCommand));
}

__forceinline void PutFragmentOperation(ResFragmentOperation operation) {
    ResDepthOperation depth = operation.Depth();
    ResStencilOperation stencil = operation.Stencil();
    ResBlendOperation blend = operation.Blend();
    PutDepthOperation(depth);
    PutStencilOperation(stencil);
    PutBlendOperation(blend);
    SetFragmentMode(blend.m_Data->m_Command[0] & 3);
    PutFrameBufferAccess();
}

} }  // namespace nw::gfx
#endif
