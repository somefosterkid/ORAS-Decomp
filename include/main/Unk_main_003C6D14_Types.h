#ifndef UNK_MAIN_003C6D14_TYPES_H
#define UNK_MAIN_003C6D14_TYPES_H
#include "types.h"

// Records read by sub_main_003C6D14; names and meanings unknown beyond their use there.
struct Unk_main_003C6D14_Area {
    s16 m_0;
    s16 m_2;
    u16 m_4;
    u16 m_6;
    s32 m_8;
};

struct Unk_main_003C6D14_Obj {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    Unk_main_003C6D14_Area m_8;
};

struct Unk_main_003C6D14_Pos {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};

struct Unk_main_003C6D14_Sub {
    u8 unk_0[0x7c];
    s32 m_7C;
};

struct Unk_main_003C6D14_Ctx {
    u8 unk_0[0x10c];
    Unk_main_003C6D14_Sub *m_10C;
};
#endif
