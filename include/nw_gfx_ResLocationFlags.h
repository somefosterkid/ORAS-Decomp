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

// a command cache and its size in bytes, set together (code.bin 0x0030DF2C)
struct ResCommandCache {
    void *m_Buffer;
    u32 m_Size;
};
struct ResIndexStreamData {
    u8 m_Pad00[8];
    u32 m_Size;                         // +0x08: bytes of the index stream
    ResPtr<u8> m_Stream;                // +0x0c
    u8 m_Pad10[4];
    union {
        f32 m_LocationFlag;             // +0x14: as 0x0039D3A8 writes it
        u32 m_LocationBits;             // as 0x0030DF2C reads it: upper half = memory area and copy mode, 0 = default
    };
    ResCommandCache m_CommandCache;     // +0x18
    void *m_LocationAddress;            // +0x20: where the stream was put
    u32 m_MemoryArea;                   // +0x24: area of m_LocationAddress when it was allocated, else 0
};
struct ResPrimitiveData {
    u32 m_IndexStreamsCount;            // +0x00
    s32 m_IndexStreamsOffset;           // +0x04: table of self-relative index stream pointers
    u8 m_Pad08[4];
    ResPtr<ResIndexStreamData *> m_IndexStreamPointers;     // +0x0c: the same streams as plain pointers
    u8 m_Pad10[4];
    nw::os::IAllocator *m_Allocator;    // +0x14: owner of the command caches
};
struct ResPrimitive { ResPrimitiveData *m_Data; };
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
