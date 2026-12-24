#ifndef G6_UNK_DLLSTATUS_OBJ57A8_H
#define G6_UNK_DLLSTATUS_OBJ57A8_H
#include "types.h"
#include "Vec3.h"
// The object DllStatus:0x000057A8 sets up, with the things it creates. The names are guesses.
struct Unk_DllStatus_Win57A8 {
    u8 m_pad0[0x270];
};
struct Unk_DllStatus_Draw57A8 {
    u8 m_pad0[0x18];
};
struct Unk_DllStatus_Layout57A8 {
    u8 m_pad0[0x8];
};
struct Unk_DllStatus_Obj57A8 {
    u8 m_pad0[0x14];
    Unk_DllStatus_Layout57A8 m_14;
    s32 m_1c;
    u8 m_pad20[0xD4];
    Unk_DllStatus_Win57A8 *m_f4;
    u8 m_padF8[0xBC];
    f32 m_1b4;
    u8 m_pad1b8[0x14];
    Unk_DllStatus_Draw57A8 *m_1cc;
};
struct Unk_DllStatus_DrawParam57A8 {
    Vec3 m_pos;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
};
#endif
