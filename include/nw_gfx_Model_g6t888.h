// nw::gfx::Model, the members its material builder uses (g6t888, from code.bin 0x00313468; names are ours).
// The binary resource keeps self-relative offsets: a field holding K points K bytes past the field (0 = none).
#ifndef NW_GFX_MODEL_G6T888_H
#define NW_GFX_MODEL_G6T888_H
#include "types.h"
#include "nw_gfx_Result.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_TextureSettings.h"
#include "nw_gfx_FragmentLighting_g6t996.h"

#include "nw_gfx_SceneObject.h"
extern "C" const nw::ut::RuntimeTypeInfo data_006172DC;   // the type info of nw::gfx::Model

namespace nw { namespace gfx {

struct ResMaterialData;
struct ResShaderReferenceData;
struct ResModelData;
struct ResShapeData;
struct ResMesh70Data;

// a mesh of the model resource (0x84 bytes; the model copies it into a 0x88-byte MeshBuffer)
struct ResMeshData {
    u8 m_Pad00[0x0c];
    s32 m_ShapeOffset;           // +0x0c
    u32 m_10;
    u32 m_14;
    s32 m_ShapeIndex;            // +0x18
    s32 m_MaterialIndex;         // +0x1c
    s32 m_OwnerModelOffset;      // +0x20
    u8 m_IsVisible;              // +0x24
    u8 m_Pad25[0x2c - 0x25];
    u32 m_Flags;                 // +0x2c: bit 3 = set up (skipped by ResModel setup), bit 0 / 1: colours / weights have 4 parts
    u32 m_AttributeCommand[12];  // +0x30: default values and scales of the vertex attributes (code.bin 0x00311BD8)
    u8 *m_CommandBuffer;         // +0x60: enable and disable commands, one allocation
    u32 m_EnableCommandSize;     // +0x64
    u8 *m_DisableCommand;        // +0x68
    u32 m_DisableCommandSize;    // +0x6c
    s32 m_70Offset;              // +0x70
    u8 m_Pad74[0x80 - 0x74];
    nw::os::IAllocator *m_Allocator;  // +0x80: owner of m_CommandBuffer
};
// a mesh node's initial visibility (8 bytes: self-relative name offset, flag)
struct ResMeshNodeVisibilityData {
    s32 m_NameOffset;            // +0x00
    u8 m_IsVisible;              // +0x04
    u8 m_Pad05[3];
    // code.bin 0x003144CC destroys the elements one by one (an empty body, the loop stays)
    ~ResMeshNodeVisibilityData() {}
};
struct MeshBuffer {
    ResMeshData m_Data;
    u32 m_84;
};

// a resource dictionary: 0x1c-byte header (with the root entry), then 16-byte entries whose last word is the value
struct ResDicEntry {
    u32 m_RefBit;
    u16 m_Left;
    u16 m_Right;
    s32 m_NameOffset;
    s32 m_ValueOffset;
    template <typename T> T *ValuePtr() { return ResOffsetOr<T>(&m_ValueOffset, 0); }
    template <typename T> ResRef<T> ValueRef() { return ResOffsetRef<T>(&m_ValueOffset); }
};
struct ResDicData {
    u32 m_Signature;
    u32 m_Size;
    s32 m_Count;
    ResDicEntry m_Root;
    ResDicEntry m_Entries[1];
    template <typename T> T *Value(s32 i) { return ResOffset<T>(&m_Entries[i].m_ValueOffset); }
    template <typename T> T *ValuePtr(s32 i) { return m_Entries[i].ValuePtr<T>(); }
    // the value as a handle (g6t3696): a lookup of both kinds shares the zero register, a missing dictionary returns a literal 0
    template <typename T> ResRef<T> ValueRef(s32 i) { return ResOffsetRef<T>(&m_Entries[i].m_ValueOffset); }
};

struct ResModelData {
    u32 m_TypeInfo;              // +0x00, resource type bits
    u8 m_Pad04[0x28 - 4];
    s32 m_AnimGroupsCount;       // +0x28
    s32 m_AnimGroupsDicOffset;   // +0x2c
    u8 m_Pad30[0xb4 - 0x30];
    s32 m_MeshesCount;           // +0xb4
    s32 m_MeshesOffset;          // +0xb8: table of self-relative mesh pointers
    s32 m_MaterialsCount;        // +0xbc
    s32 m_MaterialsDicOffset;    // +0xc0
    s32 m_ShapesCount;           // +0xc4
    s32 m_ShapesOffset;          // +0xc8: table of self-relative shape pointers
    s32 m_MeshNodeVisibilitiesCount;      // +0xcc
    s32 m_MeshNodeVisibilitiesDicOffset;  // +0xd0
    ResDicData *Materials() { return ResOffset<ResDicData>(&m_MaterialsDicOffset); }
    ResMeshData *Mesh(s32 i) { return ResOffset<ResPtr<ResMeshData> >(&m_MeshesOffset)[i].Get(); }
    ResShapeData *Shape(s32 i) { return ResOffset<ResPtr<ResShapeData> >(&m_ShapesOffset)[i].Get(); }
    ResRef<ResMeshData> MeshRef(s32 i) { return ResOffsetRef<ResPtr<ResMeshData> >(&m_MeshesOffset).m_Data[i].Ref(); }
    ResRef<ResShapeData> ShapeRef(s32 i) { return ResOffsetRef<ResPtr<ResShapeData> >(&m_ShapesOffset).m_Data[i].Ref(); }
    ResDicData *MaterialsDic() { return ResOffsetRef<ResDicData>(&m_MaterialsDicOffset).m_Data; }
    ResDicData *MeshNodeVisibilities() { return ResOffset<ResDicData>(&m_MeshNodeVisibilitiesDicOffset); }
    u8 m_D4;                     // +0xd4
};

// a shape / material of the model resource: +0x18 holds its flags (shape bit 0, material bit 6: already set up)
// a shape's bounding box (only the centre behind the type word is read)
struct ResBoundingBoxData {
    u32 m_TypeInfo;
    f32 m_Center[3];             // +0x04
};
struct ResPrimitiveSetData {
    s32 m_RelatedBonesCount;     // +0x00
    s32 m_RelatedBonesOffset;    // +0x04: table of bone indices
    u32 m_SkinningMode;          // +0x08
    s32 m_PrimitivesCount;       // +0x0c
    s32 m_PrimitivesOffset;      // +0x10: table of self-relative primitive pointers
};
struct ResShapeData {
    u8 m_Pad00[0x18];
    u32 m_Flags;                 // +0x18
    s32 m_BoundingBoxOffset;     // +0x1c
    u8 m_Pad20[0x2c - 0x20];
    s32 m_PrimitiveSetsCount;    // +0x2c
    s32 m_PrimitiveSetsOffset;   // +0x30: table of self-relative primitive set pointers
    u32 m_34;
    s32 m_VertexAttributesCount; // +0x38
    s32 m_VertexAttributesOffset; // +0x3c: table of self-relative vertex attribute pointers
    ResBoundingBoxData *BoundingBox() { return ResOffset<ResBoundingBoxData>(&m_BoundingBoxOffset); }
    ResPrimitiveSetData *PrimitiveSet(s32 i) { return ResOffset<ResPtr<ResPrimitiveSetData> >(&m_PrimitiveSetsOffset)[i].Get(); }
    ResRef<ResPrimitiveSetData> PrimitiveSetRef(s32 i) { return ResOffsetRef<ResPtr<ResPrimitiveSetData> >(&m_PrimitiveSetsOffset).m_Data[i].Ref(); }
};
// ResSceneObjectData (nw_gfx_ResPtr.h): any separately allocated resource object (freed one by one, code.bin 0x00317DB0; name guessed)
// the scene object words every material resource starts with (names guessed)
struct ResMaterialObjectData {
    u32 m_TypeInfo;              // +0x00
    u32 m_Revision;              // +0x04
    u32 m_08;
    s32 m_NameOffset;            // +0x0c
    s32 m_UserDataCount;         // +0x10
    s32 m_UserDataOffset;        // +0x14
};
struct ResRasterizationData {
    u32 m_Flags;
    u32 m_CullingMode;
    f32 m_PolygonOffsetUnit;
    u32 m_Command[2];
};
struct ResDepthOperationData {
    u32 m_Flags;      // bit 0: depth test
    u32 m_Command[4]; // [0]: register 0x107, [2]: register 0x126
};
struct ResBlendOperationData {
    u32 m_Mode;
    FloatColor4 m_Color;         // +0x04
    u32 m_Command[6];            // +0x14: [4] is m_Color packed to 8-bit RGBA
};
struct ResStencilOperationData {
    u32 m_Command[4];
};
struct ResFragmentOperationData {
    ResDepthOperationData m_Depth;
    ResBlendOperationData m_Blend;
    ResStencilOperationData m_Stencil;
};
// a shader parameter as the material copier sees it (variable length; ResShaderParameterData of
// nw_gfx_ShaderUniform.h is the same record with a full value): a name, the symbol index, the type, the values
struct ResShaderParameterValue {
    u32 m_Type;
    u32 m_Value[1];
};
struct ResShaderParameterRecord {
    s32 m_NameOffset;
    u32 m_04;
    ResShaderParameterValue m_Parameter;
};

struct ResMaterialData : public ResMaterialObjectData {
    u32 m_Flags;                 // +0x18
    s32 m_CoordinatorHash;       // +0x1c: cleared when the texture coordinators change (name guessed)
    u32 m_20;
    MaterialColorData m_Color;                       // +0x24
    ResRasterizationData m_Rasterization;            // +0x104
    ResFragmentOperationData m_FragmentOperation;    // +0x118
    s32 m_CoordinatorCount;                          // +0x168: 1..3
    ResTextureCoordinatorData m_Coordinators[3];     // +0x16c
    ResPtr<ResTextureMapperData> m_TextureMappers[3];  // +0x274 (names guessed)
    ResPtr<ResSceneObjectData> m_Shader;             // +0x280
    ResPtr<ResShaderReferenceData> m_ShaderReference;  // +0x284
    ResPtr<ResFragmentShaderData> m_FragmentShader;  // +0x288
    s32 m_ProgramIndex;                              // +0x28c: description of the shader binary to use
    s32 m_ShaderParametersCount;                     // +0x290
    s32 m_ShaderParametersOffset;                    // +0x294: table of self-relative pointers
    u32 m_298;
    u32 m_29C;
    u32 m_2A0;
    u32 m_2A4;
    s32 m_2A8;                                       // +0x2a8..: words cleared when the textures change (code.bin 0x00376BB4)
    s32 m_2AC;
    s32 m_2B0;
    s32 m_2B4;
    u32 m_2B8;
    u32 m_2BC;
    u32 m_2C0;
    u32 m_2C4;
    s32 m_2C8;                                       // +0x2c8
    u32 m_2CC;
    u32 m_2D0;
    u32 m_2D4;
    ResPtr<ResShaderParameterRecord> *ParameterTable() { return ResOffset<ResPtr<ResShaderParameterRecord> >(&m_ShaderParametersOffset); }
    ResPtr<ResSceneObjectData> *ShaderParameters() { return ResOffset<ResPtr<ResSceneObjectData> >(&m_ShaderParametersOffset); }
};

// resource handles: one data pointer each, passed by address as the member functions' this (names guessed)
struct ResModel { ResModelData *m_Data; };
struct ResShape { ResShapeData *m_Data; };
struct ResMaterial { ResMaterialData *m_Data; };
// an element of the material's buffered resources: code.bin 0x003176A4 destroys them one by one (an empty body, the loop stays)
struct ResMaterialElement : public ResMaterial {
    explicit ResMaterialElement(const ResMaterial &material) : ResMaterial(material) {}
    ~ResMaterialElement() {}
};
struct ResMesh { ResMeshData *m_Data; };
struct ResSceneObject { ResSceneObjectData *m_Data; };
// fragment lighting lookup tables (names guessed from their use in code.bin 0x00318464)
struct ResReferenceLookupTableData {
    u8 m_Pad00[8];
    ResPtr<ResSceneObjectData> m_TargetLookupTable;   // +0x08
};
struct ResFragmentLightingTableData {
    ResPtr<ResReferenceLookupTableData> m_ReflectanceRSampler;   // +0x00
    ResPtr<ResReferenceLookupTableData> m_ReflectanceGSampler;   // +0x04
    ResPtr<ResReferenceLookupTableData> m_ReflectanceBSampler;   // +0x08
    ResPtr<ResReferenceLookupTableData> m_Distribution0Sampler;  // +0x0c
    ResPtr<ResReferenceLookupTableData> m_Distribution1Sampler;  // +0x10
    ResPtr<ResReferenceLookupTableData> m_FresnelSampler;        // +0x14
};
// a lookup table set made through an allocator, and the result of making it (code.bin 0x003188A0)
struct ResLightingTableCopy {
    ResLightingTableCopy(ResFragmentLightingTableData *data, Result result) : m_Data(data), m_Result(result) {}
    ResFragmentLightingTableData *m_Data;
    Result m_Result;
};
struct ResGraphicsFileData;
struct ResGraphicsFile { ResGraphicsFileData *m_Data; };

// a heap object owning one allocator-first array (0x14 bytes: the allocator, then the array)
template <typename T> class ArrayBuffer {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    explicit ArrayBuffer(os::IAllocator *allocator) : m_Allocator(allocator), m_Array(allocator) {}
    ArrayBuffer(os::IAllocator *allocator, T *elements, s32 count)
        : m_Allocator(allocator), m_Array(elements, count, allocator) {}
    // fixed: capacity count, allocated now; otherwise an empty growable array
    static ArrayBuffer *Create(s32 count, bool fixed, os::IAllocator *allocator) {
        if (!fixed) {
            void *memory = allocator->Alloc(sizeof(ArrayBuffer), 4);
            return memory != 0 ? new (memory) ArrayBuffer(allocator) : 0;
        }
        if (count == 0) {
            void *memory = allocator->Alloc(sizeof(ArrayBuffer), 4);
            return memory != 0 ? new (memory) ArrayBuffer(allocator, 0, 0) : 0;
        }
        void *memory = allocator->Alloc(sizeof(ArrayBuffer), 4);
        if (memory == 0) {
            return 0;
        }
        T *elements = static_cast<T *>(allocator->Alloc(sizeof(T) * count, 4));
        if (elements == 0) {
            allocator->Free(memory);
            return 0;
        }
        return new (memory) ArrayBuffer(allocator, elements, count);
    }
    os::IAllocator *m_Allocator;
    nw::ut::AllocMoveArray<T> m_Array;
};

// the two word-array buffers built by code.bin 0x00318F00 (at +0x10 and +0x14 of their owner)
struct ArrayBufferPair {
    u8 m_Pad00[0x10];
    ArrayBuffer<u32> *m_First;     // +0x10
    ArrayBuffer<u32> *m_Second;    // +0x14
};

} }
namespace nw { namespace ut {
template <> inline AllocMoveArray<nw::gfx::ResMaterialElement>::~AllocMoveArray() {
    Clear();
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }
namespace nw { namespace gfx {
class Material;
class Model;
class AnimBinding;
class AnimGroup;

// what the material resource copier (code.bin 0x00317850) hands back: the copy and the result (name guessed)
struct ResMaterialCopy {
    ResMaterialCopy(ResMaterialData *data, Result result) { m_Material.m_Data = data; m_Result.m_Code = result.m_Code; }
    ResMaterial m_Material;
    Result m_Result;
};

// the model's creation description: buffer sizing, and +0x14 the model whose materials a shared model reuses
struct ModelShareInfo {
    bool m_IsFixedSize;          // +0x00
    u8 m_Pad01[3];
    s32 m_MaxCount;              // +0x04
    u8 m_Pad08[0x14 - 0x08];
    Model *m_Original;           // +0x14: materials source of a shared model
    Model *m_VisibilityOriginal; // +0x18: mesh node visibility source
};

class Model : public SceneObject {
public:
    virtual ~Model();
    static const ut::RuntimeTypeInfo *GetTypeInfo() { return &data_006172DC; }
    u8 m_Pad04[4];
    ResModelData *m_Res;                          // +0x08
    u8 m_Pad0C[0x28 - 0x0C];
    AnimBinding *m_AnimBinding;                   // +0x28 (code.bin 0x00313C00; SceneNode owns it through a MovePtr)
    u8 m_Pad2C[0x30 - 0x2C];
    bool m_Visible;                               // +0x30
    u8 m_Pad31[0x148 - 0x31];
    AnimGroup *m_MaterialAnimGroup;               // +0x148: the group of target type 2 and its index (code.bin 0x00313C00)
    s32 m_MaterialAnimGroupIndex;                 // +0x14c
    AnimGroup *m_VisibilityAnimGroup;             // +0x150: the group of target type 3 and its index
    s32 m_VisibilityAnimGroupIndex;               // +0x154
    ArrayBuffer<u32> *m_Buffer158;                // +0x158
    ArrayBuffer<u32> *m_Buffer15C;                // +0x15c
    nw::ut::AllocMoveArray<Material *> m_Materials;   // +0x160
    ResPtr<ResMeshData> *m_MeshesBegin;           // +0x170: the model's own copies of its meshes
    ResPtr<ResMeshData> *m_MeshesEnd;             // +0x174
    nw::ut::AllocMoveArray<ResMeshNodeVisibilityData> m_MeshNodeVisibilities;   // +0x178
    s32 m_BufferOption;                           // +0x188
    u8 m_Pad18C[0x1f5 - 0x18C];
    bool m_1F5;                                   // +0x1f5: the original value of an animated visibility (code.bin 0x00313DE8)
    bool m_IsBranchVisible;                       // +0x1f6
    u8 m_ShareFlags;                              // +0x1f7, bit 0: materials shared, bit 1: mesh node visibilities shared
    nw::ut::AllocMoveArray<bool> m_MeshVisibility;    // +0x1f8
    nw::ut::AllocMoveArray<bool> m_MeshNodeVisibilityFlags;   // +0x208
    ModelShareInfo *m_Share;                      // +0x218
    bool IsShared() const { return (m_ShareFlags & 1) != 0; }
};

// nw::gfx::Material, the members its resource buffering uses (g6t897, from code.bin 0x003176A4; names guessed)
struct Unk_MaterialBlock54 {
    u8 m_Pad00[0x298];
    u32 m_298;
};

class Material {
public:
    u8 m_Pad00[8];
    ResMaterialData *m_Res;                                       // +0x08
    nw::ut::AllocMoveArray<ResMaterialElement> m_BufferedResources;      // +0x0c: per-buffer copies of m_Res
    Model *m_Owner;                                               // +0x1c
    u8 m_Pad20[4];
    s32 m_BufferCount;                                            // +0x24
    u8 m_Pad28[0x30 - 0x28];
    // the resource each group of settings is written to (m_Res or a buffered copy; names guessed)
    ResMaterialData *m_ColorRes;                                  // +0x30
    ResMaterialData *m_RasterizationRes;                          // +0x34
    ResMaterialData *m_CoordinatorRes;                            // +0x38
    ResMaterialData *m_MapperRes;                                 // +0x3c
    u8 m_Pad40[0x48 - 0x40];
    ResMaterialData *m_FragmentShaderRes;                         // +0x48
    ResMaterialData *m_AlphaTestRes;                              // +0x4c (code.bin 0x00384CC0)
    ResMaterialData *m_FragmentOperationRes;                      // +0x50 (code.bin 0x00384CC0)
    Unk_MaterialBlock54 *m_54;                                    // +0x54 (code.bin 0x003881EC; name unknown)
};

class ParticleSet;

// nw::gfx::ParticleModel (RTTI; vtable 0x005DB604): a model with two particle-set arrays sized by m_ParticleSetsCount
class ParticleModel : public Model {
public:
    virtual ~ParticleModel();
    u8 m_Pad21C[0x220 - 0x21C];
    s32 m_ParticleSetsCount;                              // +0x220
    u8 m_Pad224[0x228 - 0x224];
    nw::ut::AllocMoveArray<ParticleSet *> m_ParticleSets;     // +0x228
    u8 m_Pad238[0x23c - 0x238];
    nw::ut::AllocMoveArray<ParticleSet *> m_ParticleSets23C;  // +0x23c
};

} }
#endif
