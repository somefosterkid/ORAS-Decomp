// Setting up a mesh of a model resource (code.bin 0x00311BD8): the command buffer that loads its vertex attributes and
// the commands for attributes that have no array. The layouts follow that function; names are ours.
#ifndef NW_GFX_RESMESHSETUP_00311BD8_H
#define NW_GFX_RESMESHSETUP_00311BD8_H

#include "types.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {

// a vertex attribute of a separate data shape
struct ResVertexAttribute {
    enum { FLAG_VERTEX_PARAM = 1, FLAG_INTERLEAVE = 2 };
    u32 m_TypeInfo;
    s32 m_Usage;                        // +0x04
    u32 m_Flags;                        // +0x08
};
// one constant for all vertices
struct ResVertexParamAttribute : public ResVertexAttribute {
    u32 m_0C;
    u8 m_Dimension;                     // +0x10
};
// an array with one attribute
struct ResVertexStreamAttribute : public ResVertexAttribute {
    u32 m_0C[7];
    u8 m_Dimension;                     // +0x28
    f32 m_Scale;                        // +0x2c
};
// an array that holds several attributes one after the other
struct ResInterleavedVertexStream : public ResVertexAttribute {
    u32 m_0C[7];
    s32 m_StreamsCount;                 // +0x28
    s32 m_StreamsOffset;                // +0x2c: table of self-relative attribute pointers
    ResVertexAttribute *Stream(s32 i) {
        return ResOffsetHandle<ResPtr<ResVertexAttribute> >(&m_StreamsOffset).m_Data[i].Handle().m_Data;
    }
};

struct ResVertexShape {
    enum { TYPE_SEPARATE = 0x10000001 };
    u32 m_TypeInfo;
    u8 m_Pad04[0x38 - 0x04];
    s32 m_VertexAttributesCount;        // +0x38
    s32 m_VertexAttributesOffset;       // +0x3c: table of self-relative attribute pointers
    ResVertexAttribute *VertexAttribute(s32 i) {
        return ResOffsetHandle<ResPtr<ResVertexAttribute> >(&m_VertexAttributesOffset).m_Data[i].Handle().m_Data;
    }
};

// walks the attributes of a shape, the members of an interleaved stream one by one
struct VertexAttributeIterator {
    explicit VertexAttributeIterator(ResVertexShape *shape) : m_Shape(shape), m_Interleaved(0), m_StreamIndex(-1), m_Index(0) {
        Enter();
    }
    ResVertexAttribute *Get() {
        if (m_Interleaved != 0) {
            return m_Interleaved->Stream(m_StreamIndex);
        }
        return m_Shape->VertexAttribute(m_Index);
    }
    void Next() {
        if (m_Interleaved != 0) {
            ++m_StreamIndex;
            if (m_StreamIndex < m_Interleaved->m_StreamsCount) {
                return;
            }
            m_Interleaved = 0;
            m_StreamIndex = -1;
        }
        ++m_Index;
        if (m_Index < m_Shape->m_VertexAttributesCount) {
            Enter();
        } else {
            m_Index = -1;
        }
    }

    void Enter() {
        ResVertexAttribute *attribute = m_Shape->VertexAttribute(m_Index);
        if (attribute->m_Flags & ResVertexAttribute::FLAG_INTERLEAVE) {
            m_Interleaved = static_cast<ResInterleavedVertexStream *>(attribute);
            m_StreamIndex = 0;
        }
    }
    ResVertexShape *m_Shape;
    ResInterleavedVertexStream *m_Interleaved;
    s32 m_StreamIndex;
    s32 m_Index;
};

// a program description of a shader binary
struct ResProgramSymbol {
    ResPtr<const char> m_Name;          // +0x00: compared with the material's shader parameter names (0x0030D83C)
};
struct ResProgramDescription {
    u8 m_Pad00[0x14];
    s32 m_SymbolsCount;                 // +0x14
    ResPtr<ResPtr<ResProgramSymbol> > m_Symbols;    // +0x18: table of self-relative symbol pointers
    u8 m_Pad1C[0x4c - 0x1c];
    s8 m_AttributeIndices[0x14];        // +0x4c: input register of each attribute usage, -1 = unused
};
struct ResShaderBinary {
    u8 m_Pad00[0x2c];
    s32 m_DescriptionsOffset;           // +0x2c: table of self-relative description pointers
    ResProgramDescription *Description(s32 i) {
        return ResOffsetHandle<ResPtr<ResProgramDescription> >(&m_DescriptionsOffset).m_Data[i].Handle().m_Data;
    }
};

// where the vertex attribute commands of a mesh are written
struct MeshCommandWriter {
    MeshCommandWriter(u8 *buffer, u32 size) : m_Current(buffer), m_Begin(buffer), m_Size(size) { m_End = buffer + size; }
    u8 *m_Current;
    u8 *m_End;
    u8 *m_Begin;
    u32 m_Size;
};

} }

#endif
