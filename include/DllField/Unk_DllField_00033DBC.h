#ifndef DLLFIELD_UNK_DLLFIELD_00033DBC_H
#define DLLFIELD_UNK_DLLFIELD_00033DBC_H
#include "types.h"
// Guessed layouts for sub_DllField_00033DBC; only the offsets are the game's.
struct Unk_F33DBC_Key {
    u32 m_0;
    u32 m_4;
    f32 m_8;
    u32 m_c;
    u32 m_10;
    f32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24;
    u8 m_25;
};
struct Unk_F33DBC_Blend {
    u16 m_0;
    u16 m_2;
    u8 m_4;
    u32 m_8;
    u8 m_c;
};
struct Unk_F33DBC_Query {
    void *m_0;
    u32 m_4[3];
    f32 m_10;
    u32 m_14[9];
};
struct Unk_F33DBC_Cam {
    Unk_F33DBC_Key m_keys[2];
};
struct Unk_F33DBC_ObjAA0 {
    u8 m_pad0[0x1A4];
    Unk_F33DBC_Cam m_cam;
};
struct Unk_F33DBC_Obj100 {
    u8 m_pad0[0xAA0];
    Unk_F33DBC_ObjAA0 *m_aa0;
};
struct Unk_F33DBC_MapData {
    u8 m_pad0[0x7C];
    void *m_7c;
};
struct Unk_F33DBC_Obj164 {
    u8 m_pad0[0xC];
    void *m_c;
};
struct Unk_F33DBC_Mgr {
    u8 m_pad0[0x100];
    Unk_F33DBC_Obj100 *m_100;
    u8 m_pad104[0x10C - 0x104];
    Unk_F33DBC_MapData *m_10c;
    u8 m_pad110[0x164 - 0x110];
    Unk_F33DBC_Obj164 *m_164;
};
struct Unk_F33DBC_Self {
    u8 m_pad0[0x1C];
    Unk_F33DBC_Mgr *m_1c;
};
#endif
