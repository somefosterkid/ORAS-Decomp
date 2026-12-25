#ifndef MAIN_UNK_MAIN_00396A58_H
#define MAIN_UNK_MAIN_00396A58_H
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_004C9F20.h"
#include "nw/Unk_NwCommandJump.h"
#include "main/Unk_sub_main_004BA090.h"
#include "main/Unk_00381798.h"

// code.bin 0x00396A58: names are guesses, the offsets are the game's.
struct Unk_main_00396A58_Uniform {
    u8 m_0[2];
    u8 m_Index;
    u8 m_3[5];
};
struct Unk_main_00396A58_Uniforms {
    Unk_main_00396A58_Uniform m_u[11];
};
struct Unk_main_00396A58_Commands {
    const u32 *m_Data;
    u32 m_Num;
};
struct Unk_main_00396A58_Shader {
    s32 m_Id;
    u32 m_4;
    Unk_main_00396A58_Commands m_8;
    Unk_main_00396A58_Commands m_10;
    Unk_main_00396A58_Commands m_18;
    s16 m_20;
    s16 m_22;
};
struct Unk_main_00396A58_State {
    s32 m_Id;
    s16 m_4;
    s16 m_6;
    bool Is(s32 id, s16 a, s16 b) const { return m_Id == id && m_4 == a && m_6 == b; }
    void Set(s32 id, s16 a, s16 b) {
        m_Id = id;
        m_4 = a;
        m_6 = b;
    }
};
struct Unk_main_00396A58_ModelRes {
    u8 m_0;
    u8 m_1[0x33];
    Unk_004BA090_Model *m_34;   // the meshes
};
// textures of one material that an animation set up: ready-made commands from m_Base to m_Cur
struct Unk_main_00396A58_Textures {
    const u32 *m_Cur;
    const u32 *m_Base;
};
struct Unk_main_00396A58_TextureSlot {
    Unk_main_00396A58_Textures *m_0;
    u32 m_4;
    u32 m_8;
    u8 m_c[8];
};
struct Unk_main_00396A58_TextureTable {
    u8 m_0[0xc];
    Unk_main_00396A58_TextureSlot *m_c;
};
struct Unk_main_00396A58_Records {
    Unk_main_004C9F20 m_0;
    u8 m_Rest[0x3f4 - sizeof(Unk_main_004C9F20)];
};
struct Unk_main_00396A58_Self {
    u8 m_0[0x28];
    Unk_main_00396A58_ModelRes *m_28;
    Unk_main_00396A58_TextureTable *m_2c;
    Unk_004BA090_Material *m_30;
    u8 m_34[0x6c - 0x34];
    Unk_00381798 *m_6c;
    Unk_main_00396A58_Uniforms *m_70;
    u8 m_74[8];
    Unk_main_00396A58_Shader **m_7c;
    u8 m_80[4];
    Mtx34 m_84;
    Mtx34 m_b4;
    u32 m_e4;       // bit 3: every material has to be set up again
};
struct Unk_main_00396A58_Context {
    u8 m_0[0x20];
    Unk_NwCommandJump *m_20;
    Unk_main_00396A58_State *m_24;
};
struct Unk_main_00396A58_Model {
    u8 m_0[8];
    Unk_004BA090_Scene m_8;
    u8 m_5c[0x20];
    Unk_main_00396A58_Records *m_7c;
    u8 m_80[0x10];
    const u32 *const *m_90; // fog tables, 0x210 bytes of commands each
    u32 m_94;               // bit 0: draw nothing, bit 1: leave the shader alone
    Unk_main_00396A58_Records *Get(u32 i) const { return m_7c ? &m_7c[i] : 0; }
};
#endif
