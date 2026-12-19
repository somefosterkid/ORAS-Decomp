// nw::gfx::Model, the members its material builder uses (g6t888, from code.bin 0x00313468; names are ours).
// The binary resource keeps self-relative offsets: a field holding K points K bytes past the field (0 = none).
#ifndef NW_GFX_MODEL_G6T888_H
#define NW_GFX_MODEL_G6T888_H
#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

namespace nw { namespace gfx {

// value of a self-relative offset field
template <typename T> inline T *ResOffset(const s32 *field) {
    return *field != 0 ? reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field) : 0;
}

// set a self-relative offset field to point at target (0 for none)
template <typename T> inline void SetResOffset(s32 *field, const T *target) {
    *field = target != 0 ? static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(field)) : 0;
}

// a self-relative pointer word, as resource tables hold them
template <typename T> struct ResPtr {
    s32 m_Offset;
    T *Get() { return ResOffset<T>(&m_Offset); }
    void Set(const T *target) { SetResOffset(&m_Offset, target); }
};

struct ResMaterialData;
struct ResModelData;
struct ResShapeData;
struct ResMesh70Data;

// a mesh of the model resource (0x84 bytes; the model copies it into a 0x88-byte MeshBuffer)
struct ResMeshData {
    u8 m_Pad00[0x0c];
    s32 m_ShapeOffset;           // +0x0c
    u32 m_10;
    u32 m_14;
    u8 m_Pad18[0x20 - 0x18];
    s32 m_OwnerModelOffset;      // +0x20
    u8 m_IsVisible;              // +0x24
    u8 m_Pad25[0x70 - 0x25];
    s32 m_70Offset;              // +0x70
    u8 m_Pad74[0x84 - 0x74];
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
};
struct ResDicData {
    u32 m_Signature;
    u32 m_Size;
    s32 m_Count;
    ResDicEntry m_Root;
    ResDicEntry m_Entries[1];
    template <typename T> T *Value(s32 i) { return ResOffset<T>(&m_Entries[i].m_ValueOffset); }
};

struct ResModelData {
    u8 m_Pad00[0xb4];
    s32 m_MeshesCount;           // +0xb4
    s32 m_MeshesOffset;          // +0xb8: table of self-relative mesh pointers
    s32 m_MaterialsCount;        // +0xbc
    s32 m_MaterialsDicOffset;    // +0xc0
    ResDicData *Materials() { return ResOffset<ResDicData>(&m_MaterialsDicOffset); }
    ResMeshData *Mesh(s32 i) { return ResOffset<ResPtr<ResMeshData> >(&m_MeshesOffset)[i].Get(); }
    u8 m_PadC4[0xd4 - 0xc4];
    u8 m_D4;                     // +0xd4
};

// the builders' result word: bit 31 set = failure (the game ORs it in and tests it as a bit)
struct Result {
    Result() : m_Code(0) {}
    union {
        u32 m_Code;
        struct {
            u32 m_Description : 31;
            u32 m_IsFailure : 1;
        } m_Bits;
    };
    bool IsFailure() const { return m_Bits.m_IsFailure; }
    void SetFailure() { m_Bits.m_IsFailure = 1; }
};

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

class Material;
class Model;

// what a shared model points at: +0x14 is the model whose materials it reuses
struct ModelShareInfo {
    u8 m_Pad00[0x14];
    Model *m_Original;           // +0x14
};

class Model {
public:
    virtual ~Model();
    u8 m_Pad04[4];
    ResModelData *m_Res;                          // +0x08
    u8 m_Pad0C[0x160 - 0x0C];
    nw::ut::AllocMoveArray<Material *> m_Materials;   // +0x160
    ResPtr<ResMeshData> *m_MeshesBegin;           // +0x170: the model's own copies of its meshes
    ResPtr<ResMeshData> *m_MeshesEnd;             // +0x174
    u8 m_Pad178[0x188 - 0x178];
    s32 m_BufferOption;                           // +0x188
    u8 m_Pad18C[0x1f5 - 0x18C];
    bool m_1F5;                                   // +0x1f5
    u8 m_Pad1F6;
    u8 m_ShareFlags;                              // +0x1f7, bit 0: materials come from the original model
    nw::ut::AllocMoveArray<bool> m_MeshVisibility;    // +0x1f8
    u8 m_Pad208[0x218 - 0x208];
    ModelShareInfo *m_Share;                      // +0x218
    bool IsShared() const { return (m_ShareFlags & 1) != 0; }
};

} }
#endif
