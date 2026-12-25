//@flags: fpreg
//! 0x0031F9F0 _ZN21Unk_sub_0031F9F0_Arg012SetupShadersEP23Unk_sub_0031F9F0_MemoryS1_PhS2_
#include "main/Unk_sub_0031F9F0.h"

extern "C" u32 *sub_main_001F9854(u32 *command, int withHeader);
extern "C" u32 *sub_main_004A7C30(Unk_sub_0031F9F0_Shader *shader, u32 *command);
extern "C" u32 *sub_main_004A81B4(Unk_sub_0031F9F0_Shader *shader, u32 *command, int withReset);
extern "C" u32 sub_main_004A8310(Unk_sub_0031F9F0_Shader *shader, const void *binary);
extern "C" void sub_main_001F825C(Unk_sub_0031F9F0_Shader *shader, const void *binary, int vertexIndex, int geometryIndex,
                                  void *work);
extern "C" void sub_main_004A7EFC(Unk_sub_0031F9F0_Shader *shader, Unk_sub_0031F9F0_Uniform *uniform, const char *name);

// Ends a command list: zeroes up to 16 bytes, then the last command.
static __forceinline u32 *Pad(u32 *begin, u32 *command) {
    u32 * command_in = command;
    u32 size = (command_in - begin) * sizeof(u32) + 2 * sizeof(u32);
    if (size & 0xF) {
        s32 rest = (size & 0xF) >> 2;
        s32 pad = 4 - rest;
        for (s32 i = 0; i < pad; i++) {
            command[i] = 0;
        }
        command += pad;
    }
    return command;
}

static __forceinline u32 *Finish(Unk_sub_0031F9F0_Commands &commands, u32 *begin, u32 *command) {
    u32 * begin_in = begin;
    command = sub_main_001F9854(Pad(begin_in, command), 1);
    commands.m_size = command - begin;
    commands.m_data = begin;
    return command;
}

static __forceinline void Move(Unk_sub_0031F9F0_Commands &commands, u8 *const &from, u8 *const &to) {
    ptrdiff_t offset = reinterpret_cast<u8 *>(commands.m_data) - from;
    commands.m_data = reinterpret_cast<u32 *>(to) + (commands.m_data - reinterpret_cast<u32 *>(from));
}

static __forceinline void Step1(Unk_sub_0031F9F0_ShaderEntry * &entry, u8 mode, Unk_sub_0031F9F0_Shader * &shader, void *buffer, const void *binary) {
    sub_main_001F825C(shader, binary, entry->m_vertexIndex, entry->m_geometryIndex, buffer);
    if (entry->m_geometryIndex != -1) {
        shader->m_a0 = mode;
    }
}
void Unk_sub_0031F9F0_Arg0::SetupShaders(Unk_sub_0031F9F0_Memory *work, Unk_sub_0031F9F0_Memory *commandWork, u8 *written,
                                         u8 *final) {
    Unk_sub_0031F9F0_Contents *contents = m_contents;
    Unk_sub_0031F9F0_Memory * commandWork_in = commandWork;
    u32 *command = reinterpret_cast<u32 *>(commandWork_in->m_current);
    Unk_sub_0031F9F0_ShaderEntry **it = contents->m_shaders;
    {
        Unk_sub_0031F9F0_ShaderEntry **end = it + contents->m_shaderCount;
        for (; it != end; ++it) {
            Unk_sub_0031F9F0_ShaderEntry *entry = *it;
            if (entry->m_binarySize != 0) {
                u8 mode = 3;
                Unk_sub_0031F9F0_Shader *shader = new (work->Alloc(sizeof(Unk_sub_0031F9F0_Shader))) Unk_sub_0031F9F0_Shader;
                void *buffer = work->Alloc(sub_main_004A8310(shader, entry->m_binary));
                const void *binary = entry->m_binary;
                Step1(entry, mode, shader, buffer, binary);
                sub_main_004A7EFC(shader, &shader->m_texMtx[0], "TexMtx0");
                sub_main_004A7EFC(shader, &shader->m_texMtx[1], "TexMtx1");
                sub_main_004A7EFC(shader, &shader->m_texMtx[2], "TexMtx2");
                sub_main_004A7EFC(shader, &shader->m_texTran, "TexTran");
                sub_main_004A7EFC(shader, &shader->m_texcMap, "TexcMap");
                sub_main_004A7EFC(shader, &shader->m_matAmbi, "MatAmbi");
                sub_main_004A7EFC(shader, &shader->m_matDiff, "MatDiff");
                u32 *last0 = sub_main_004A7C30(shader, command);
                Unk_sub_0031F9F0_Commands *commands0 = &entry->m_commands[0];
                u32 *setup = Finish(*commands0, command, last0);
                u32 *last1 = sub_main_004A81B4(shader, setup, 0);
                Unk_sub_0031F9F0_Commands *commands1 = &entry->m_commands[1];
                u32 *binding = Finish(*commands1, setup, last1);
                u32 *last2 = sub_main_004A81B4(shader, binding, 1);
                Unk_sub_0031F9F0_Commands *commands2 = &entry->m_commands[2];
                command = Finish(*commands2, binding, last2);
                if (written != 0 && final != 0) {
                    Move(entry->m_commands[0], written, final);
                    Move(entry->m_commands[1], written, final);
                    Move(entry->m_commands[2], written, final);
                }
                entry->m_shader = shader;
            }
        }
    }
    commandWork->m_current = reinterpret_cast<u8 *>(command);
}
