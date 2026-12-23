// The command lists a particle set keeps for its vertex attributes and draw (code.bin 0x002F34BC).
// Class names are guesses; offsets are the game's.
#ifndef NW_GFX_PARTICLECOMMANDCACHE_H
#define NW_GFX_PARTICLECOMMANDCACHE_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

namespace nw { namespace gfx {

// one vertex attribute: a vertex stream (double buffered) or a constant value
struct Unk_ParticleAttribute {
    u32 m_Register;       // +0x0
    u32 m_FormatType;     // +0x4: GL_BYTE, GL_UNSIGNED_BYTE, GL_SHORT or GL_FLOAT
    u8 m_Dimension;       // +0x8
    bool m_IsStream;      // +0x9
    const f32 *m_Data[2]; // +0xc
    u32 *m_Patch[2];      // +0x14: the word of each command list that holds the address or the value

    u32 GetStride() const {
        switch (m_FormatType) {
        case 0x1400:
        case 0x1401:
            return m_Dimension;
        case 0x1402:
            return m_Dimension * 2;
        case 0x1406:
            return m_Dimension * 4;
        default:
            return 0;
        }
    }
    const f32 *GetStreamData(bool swapped, u8 side) const {
        u8 buffer = 0;
        if (m_IsStream) {
            buffer = swapped ? static_cast<u8>(1 - side) : side;
        }
        return m_Data[buffer];
    }
    const f32 *GetConstantData() const { return m_IsStream ? 0 : m_Data[0]; }
};

struct Unk_ParticleCommandCache {
    u8 m_0[0xc];
    u32 *m_AttributeCommand[2];    // +0xc
    u32 m_AttributeCommandSize[2]; // +0x14
    u32 *m_BufferCommand;          // +0x1c
    u32 m_BufferCommandSize;       // +0x20
    u32 *m_DrawCommand;            // +0x24
    u32 m_DrawCommandSize;         // +0x28
    u8 m_2c[4];
    bool m_IsSwapped;              // +0x30
    s32 m_AttributeCount;          // +0x34
    Unk_ParticleAttribute m_Attributes[12]; // +0x38
};

struct Unk_ResParticleShapeData : ResSceneObjectData {
    u8 m_4[0x40];
    s32 m_PrimitiveModeOffset; // +0x44
};

struct Unk_ParticleShapeOwner {
    u8 m_0[8];
    Unk_ResParticleShapeData *m_Shape; // +0x8
};

} }
#endif
