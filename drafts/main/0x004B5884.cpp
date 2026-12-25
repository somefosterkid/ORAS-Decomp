//@flags: fpreg
//! 0x004B5884 sub_main_004B5884
#include "types.h"
#include "main/Unk_main_struct_002FD140.h"
#include "main/Unk_ShaderPrograms_004B5884.h"

extern "C" {
s32 sub_main_002FD140(Unk_main_struct_002FD140 *stream, const void *src, s32 size);
void sub_main_004B5778(const Unk_ShaderPrograms_004B5884 *self, Unk_main_struct_002FD140 *stream, u32 firstReg, const u32 *words, u32 count);
void sub_main_004B5E98(const Unk_ShaderPrograms_004B5884 *self, Unk_main_struct_002FD140 *stream);
}

static inline void Init(Unk_main_struct_002FD140 *stream, u8 *buffer, s32 size)
{
    stream->m_0 = buffer;
    stream->m_4 = buffer;
    stream->m_8 = buffer + size;
    stream->m_c = 0;
}

// whether the geometry unit is in use
static __forceinline void WriteGeometryUse(const Unk_ShaderPrograms_004B5884 *self, Unk_main_struct_002FD140 *stream)
{
    const u32 unit = 0x00010244;
    u32 command[2];
    if (self->m_GeometryProgramCount > 0) {
        command[0] = 1;
    } else {
        command[0] = 0;
    }
    command[1] = unit;
    sub_main_002FD140(stream, command, sizeof(command));
}

// the operand descriptors, for the vertex units and, when it is used, the geometry unit
static __forceinline void WriteSwizzles(const Unk_ShaderPrograms_004B5884 *self, Unk_main_struct_002FD140 *stream)
{
    u32 vertex[2];
    vertex[0] = 0;
    vertex[1] = 0x000F02D5;
    sub_main_002FD140(stream, vertex, sizeof(vertex));
    sub_main_004B5778(self, stream, 0x2D6, self->m_Swizzles, self->m_SwizzleCount);
    if (self->m_GeometryProgramCount > 0) {
        u32 geometry[2];
        geometry[0] = 0;
        geometry[1] = 0x000F02A5;
        sub_main_002FD140(stream, geometry, sizeof(geometry));
        sub_main_004B5778(self, stream, 0x2A6, self->m_Swizzles, self->m_SwizzleCount);
    }
}

// write the commands that load the programs into buffer; returns their size in bytes
extern "C" s32 sub_main_004B5884(const Unk_ShaderPrograms_004B5884 *self, u8 *buffer, s32 size)
{
    Unk_main_struct_002FD140 stream;
    Init(&stream, buffer, size);
    WriteGeometryUse(self, &stream);
    WriteSwizzles(self, &stream);
    sub_main_004B5E98(self, &stream);
    return stream.m_4 - stream.m_0;
}
