// Setting the GPU memory location flags of a graphics file's vertex data and textures (from code.bin v1.4 0x0039D3A8,
// which keeps the file behind a heap-allocated nw::gfx::ResGraphicsFile handle). The layouts follow the walk of that
// function; names are ours.
// The written words are called location flags after the CGFX layout (texture +0x30, index stream +0x14, vertex stream
// +0x10); the callee moves them through VFP registers, so they are typed f32.
#ifndef NW_GFX_RESLOCATIONFLAGS_H
#define NW_GFX_RESLOCATIONFLAGS_H

#include "types.h"
#include "HeapNew.h"
#include "nw_gfx_ResGraphicsFile_g6t921.h"

namespace nw { namespace gfx {

// image and cube textures
struct ResPixelTextureData {
    enum { TYPE_CUBE = 0x20000009, TYPE_IMAGE = 0x20000011 };
    u32 m_TypeInfo;
    u8 m_Pad04[0x30 - 0x04];
    f32 m_LocationFlag;                 // +0x30
};

struct ResIndexStreamData {
    u8 m_Pad00[0x14];
    f32 m_LocationFlag;                 // +0x14
};
struct ResPrimitiveData {
    s32 m_IndexStreamsCount;            // +0x00
    s32 m_IndexStreamsOffset;           // +0x04: table of self-relative index stream pointers
};
struct ResPrimitiveSetPrimitivesData {
    u8 m_Pad00[0x0c];
    s32 m_PrimitivesCount;              // +0x0c
    s32 m_PrimitivesOffset;             // +0x10: table of self-relative primitive pointers
};

struct ResVertexAttributeData {
    enum { FLAG_VERTEX_STREAM = 0x40000000 };
    u32 m_TypeInfo;
    u8 m_Pad04[0x10 - 0x04];
    f32 m_LocationFlag;                 // +0x10 (streams only)
};
// a shape that keeps its vertex attributes (the model's shape table holds the base ResShapeData)
struct ResSeparateShapeData {
    enum { TYPE = 0x10000001 };
    u32 m_TypeInfo;
    u8 m_Pad04[0x2c - 0x04];
    s32 m_PrimitiveSetsCount;           // +0x2c
    s32 m_PrimitiveSetsOffset;          // +0x30
    u8 m_Pad34[0x38 - 0x34];
    s32 m_VertexAttributesCount;        // +0x38
    s32 m_VertexAttributesOffset;       // +0x3c: table of self-relative vertex attribute pointers
};

} }

#endif
