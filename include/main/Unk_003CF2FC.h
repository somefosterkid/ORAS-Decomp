#ifndef UNK_MAIN_003CF2FC_H
#define UNK_MAIN_003CF2FC_H
#include "types.h"
struct Unk_Point_003CF2FC {
    s32 x;
    s32 y;
    Unk_Point_003CF2FC() {}
    Unk_Point_003CF2FC(s32 ax, s32 ay) : x(ax), y(ay) {}
};
struct Unk_Size_003CF2FC {
    u32 w;
    u32 h;
};
struct Unk_Elem_003CF2FC {
    u8 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    u8 m_10;
    s32 m_14;
};
struct Unk_Obj_003CF2FC {
    s32 m_00;
    Unk_Point_003CF2FC m_04;
    Unk_Size_003CF2FC m_0c;
    Unk_Point_003CF2FC m_14;
    Unk_Point_003CF2FC m_1c;
    u32 m_24;
    s32 m_28;
    Unk_Elem_003CF2FC *m_2c;
    s32 m_30;
    s32 m_34;
    u8 m_38;
};
#endif
