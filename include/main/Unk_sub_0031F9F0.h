// The set up "BCH" file and the shader programs in it (code.bin 0x0031F9F0, 0x0031FE10). Names are guesses.
#ifndef INCLUDE_UNK_SUB_0031F9F0_H
#define INCLUDE_UNK_SUB_0031F9F0_H
#include <stddef.h>
#include <stdint.h>
#include "types.h"
#include "main/Unk_CommandReloc.h"
#include "main/Unk_sub_001F9430_Arg0.h"

// Where a uniform of a shader program is bound; 0x004A7EFC looks it up by name.
struct Unk_sub_0031F9F0_Uniform {
    Unk_sub_0031F9F0_Uniform() : m_0(0), m_1(2), m_2(0xFF), m_3(0xFF), m_4(0) {}
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u32 m_4;
};

// The shader program object without the uniforms: ctor 0x001F9430.
struct Unk_sub_0031F9F0_Program : Unk_sub_001F9430_Arg0 {
    Unk_sub_0031F9F0_Program();
    u8 m_c0[0xC];
};

struct Unk_sub_0031F9F0_Shader : Unk_sub_0031F9F0_Program {
    Unk_sub_0031F9F0_Shader() {}
    static void *operator new(size_t, void *place) throw() { return place; }
    static void operator delete(void *, void *) {}

    Unk_sub_0031F9F0_Uniform m_texMtx[3];
    Unk_sub_0031F9F0_Uniform m_texTran;
    Unk_sub_0031F9F0_Uniform m_texcMap;
    Unk_sub_0031F9F0_Uniform m_matAmbi;
    Unk_sub_0031F9F0_Uniform m_matDiff;
};

struct Unk_sub_0031F9F0_Commands {
    u32 *m_data;
    s32 m_size;     // in words
};

struct Unk_sub_0031F9F0_ShaderEntry {
    const void *m_binary;
    s32 m_binarySize;
    Unk_sub_0031F9F0_Commands m_commands[3];
    s16 m_vertexIndex;
    s16 m_geometryIndex;    // -1: none
    Unk_sub_0031F9F0_Shader *m_shader;
};

struct Unk_sub_0031F9F0_MaterialEntry {
    u32 m_id;
    u16 m_flags;
};

struct Unk_sub_0031F9F0_Contents {
    void **m_models;
    u16 m_modelCount;
    const void *m_modelNames;
    Unk_sub_0031F9F0_MaterialEntry **m_materials;
    u16 m_materialCount;
    const void *m_materialNames;
    Unk_sub_0031F9F0_ShaderEntry **m_shaders;
    u16 m_shaderCount;
    const void *m_shaderNames;
};

// Memory given out from the front.
struct Unk_sub_0031F9F0_Memory {
    Unk_sub_0031F9F0_Memory() {}
    Unk_sub_0031F9F0_Memory(u8 *begin, u32 size) {
        m_current = begin;
        m_end = m_current + size;
    }
    void *Alloc(u32 size) {
        if (size == 0) {
            return 0;
        }
        u8 *p = reinterpret_cast<u8 *>((reinterpret_cast<uintptr_t>(m_current) + 3) & ~static_cast<uintptr_t>(3));
        m_current = p + size;
        return p;
    }
    u8 *m_current;
    u8 *m_end;
};

struct Unk_sub_0031F9F0_Arg0 {
    u32 Setup(Unk_RelocInfo *header, const Unk_RelocBases *bases);                                      // 0x0031FE10
    Unk_RelocResult Relocate(const u32 *entries, u32 count, const Unk_RelocBases *bases, const Unk_RelocInfo *header,
                             Unk_sub_0031F9F0_Memory *work);                                            // 0x0031FFC4
    void SetupShaders(Unk_sub_0031F9F0_Memory *work, Unk_sub_0031F9F0_Memory *commandWork, u8 *written, u8 *final); // 0x0031F9F0

    Unk_RelocBases m_bases;
    void *m_addresses;      // the addresses 0x0031FFC4 recorded
    Unk_RelocInfo *m_header;
    Unk_sub_0031F9F0_Contents *m_contents;
};

#endif
