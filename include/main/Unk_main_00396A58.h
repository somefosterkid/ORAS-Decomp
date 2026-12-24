#ifndef MAIN_UNK_MAIN_00396A58_H
#define MAIN_UNK_MAIN_00396A58_H
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_004C9F20.h"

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
struct Unk_main_00396A58_Writer {
    PicaWord *m_Cur;
    u32 *m_Base;
    u32 *m_Start;
    u32 *m_SizeOut;
    u32 m_FirstSize;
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
struct Unk_main_00396A58_Item {
    u8 m_0[0x20];
    u16 m_20;
    u8 m_22[0x154 - 0x22];
};
struct Unk_main_00396A58_Records {
    Unk_main_004C9F20 m_0;
    u8 m_Rest[0x3f4 - sizeof(Unk_main_004C9F20)];
};
struct Unk_main_00396A58_Self {
    u8 m_0[0x28];
    u8 *m_28;
    u8 m_2c[4];
    Unk_main_00396A58_Item *m_30;
    u8 m_34[0x70 - 0x34];
    Unk_main_00396A58_Uniforms *m_70;
    u8 m_74[8];
    Unk_main_00396A58_Shader **m_7c;
    u8 m_80[4];
    Mtx34 m_84;
    Mtx34 m_b4;
};
struct Unk_main_00396A58_Context {
    u8 m_0[0x20];
    Unk_main_00396A58_Writer *m_20;
    Unk_main_00396A58_State *m_24;
};
struct Unk_main_00396A58_Model {
    u8 m_0[0x7c];
    Unk_main_00396A58_Records *m_7c;
    Unk_main_00396A58_Records *Get(u32 i) const { return m_7c ? &m_7c[i] : 0; }
};
#endif
