#ifndef MAIN_MODELINSTANCEDATA_H
#define MAIN_MODELINSTANCEDATA_H
// The model resource that slot 4 of Unk_main_vtable_005E1318 (code.bin 0x0039A310) reads and the per-material arrays it
// builds. Shapes, sizes and constants are that function's; all names are guesses.
#include "types.h"
#include "MathTypes.h"
#include "HeapNew.h"

struct ModelColorBits {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};

// one colour register; its constructor is the folded 0x002E7000
class ModelColor {
public:
    ModelColor();
    ~ModelColor() {}
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_0012BB30(heap, size, heap->vf7(), 1); }
    static void operator delete[](void *, Unk_main_Heap *) {}
    ModelColorBits m_bits;
};

// texture unit parameters of a material resource
struct ModelSamplerRes {
    u8 m_wrap0;
    u8 m_wrap1;
    u8 m_wrap2;
    u8 m_wrap3;
    u8 m_filter4;
    u8 m_filter5;
    u8 m_unk6[2];
    f32 m_8;
    u8 m_unkC[4];
};

struct ModelTextureRes {
    u8 m_unk00[0x19];
    u8 m_levelNum;  // +0x19
};

struct ModelShaderRes {
    u8 m_unk00[8];
    void *m_8;
};

struct ModelMaterialRes {
    ModelShaderRes *m_shader;
    ModelTextureRes *m_textures[3];  // +0x4
    u8 m_unk10[8];
    ModelSamplerRes *m_samplers;  // +0x18
    u8 m_unk1C[0x10];
};

struct ModelMeshRes {
    u16 m_materialIndex;
    u8 m_unk2[4];
    u16 m_flags;  // +0x6, bits 8 and 9: the layer
    u8 m_unk8[0x30];
};

struct ModelRes {
    u8 m_unk00[4];
    Mtx34 m_transform;  // +0x4
    ModelMaterialRes *m_materials;  // +0x34
    u16 m_materialNum;  // +0x38
    u8 m_unk3A[6];
    ModelMeshRes *m_meshes;  // +0x40
    u32 m_meshNum;  // +0x44
};

struct ModelResTable {
    ModelRes **m_models;
};

struct ModelResList {
    u8 m_unk00[0x30];
    ModelResTable *m_table;  // +0x30
};

struct ModelResFile {
    u8 m_unk00[0x40];
    ModelResList *m_list;  // +0x40
};

// a model in a resource file
struct ModelResRef {
    ModelResFile *m_file;
    s32 m_index;
    void Reset() { m_file = 0; m_index = -1; }
    ModelRes *Get() const {
        if (m_index >= 0 && m_file->m_list != 0)
            return m_file->m_list->m_table->m_models[m_index];
        return 0;
    }
};

struct ModelMaterialState {
    u8 m_unk00[0x24];
    ModelColorBits m_colors[6];  // +0x24
    u8 m_unk3C[0x118];
};

// the textures of a material and which of them are set, one byte each
class ModelTextureSet {
public:
    ModelTextureSet();
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_0012BB30(heap, size, heap->vf7(), 1); }
    static void operator delete[](void *, Unk_main_Heap *) {}
    void Set(s32 unit, ModelTextureRes *texture) {
        s32 shift = unit * 8;
        m_used = ((texture != 0 ? 1 : 0) << shift) | (m_used & ~(0xFF << shift));
        m_textures[unit] = texture;
    }
    u32 m_used;
    ModelTextureRes *m_textures[3];
};

struct ModelDrawPart {
    ModelDrawPart(u8 kind) : m_0(0), m_kind(kind), m_2(0xFF), m_3(0xFF), m_4(0) {}
    u8 m_0;
    u8 m_kind;
    u8 m_2;
    u8 m_3;
    u32 m_4;
};

struct ModelDrawEntry {
    ModelDrawEntry() : m_0(2), m_1(2), m_2(2), m_3(2), m_4(2), m_5(3), m_6(2), m_7(2), m_8(2), m_9(2), m_10(2) {}
    ModelDrawPart m_0, m_1, m_2, m_3, m_4, m_5, m_6, m_7, m_8, m_9, m_10;
};

// the heap for the model's data and the one its buffers come from
struct ModelHeapRef {
    void *m_0;
    Unk_main_Heap *m_heap;
};

struct ModelSetupOpt {
    ModelSetupOpt() : m_flag(1), m_count(4) {}
    s32 m_flag;
    s32 m_count;
};

struct ModelBuildResult {
    void *m_next;
    u32 m_num : 31;
    u32 m_failed : 1;
};

#endif
