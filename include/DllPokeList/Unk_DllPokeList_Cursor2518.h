#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_CURSOR2518_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_CURSOR2518_H
#include "types.h"
struct Unk_DllPokeList_2518_Obj {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32 id);
};
struct Unk_DllPokeList_2518_View {
    u8 unk_0[0x28];
    Unk_DllPokeList_2518_Obj *m_28;
    u8 unk_2c[0xb8];
    void *m_e4;
};
struct Unk_DllPokeList_2518_Work {
    u8 unk_0[0x14];
    u8 m_14[0x28];
    Unk_DllPokeList_2518_View *m_3c;
    Unk_DllPokeList_2518_View *m_40;
};
struct Unk_DllPokeList_2518_Info {
    u8 unk_0[2];
    u8 m_02;
};
struct Unk_DllPokeList_2518_Page {
    u8 unk_0[0x28];
    Unk_DllPokeList_2518_Info m_28;
    u8 unk_2b[0x17];
    u8 m_42;
    u8 m_43[8];
    u8 unk_4b[5];
    s8 m_50[6];
};
struct Unk_DllPokeList_2518_Vec {
    f32 x;
    f32 y;
};
struct Unk_DllPokeList_Cursor2518 {
    u8 unk_0[0xc];
    u32 m_c;
    void *m_10;
    u8 unk_14[8];
    Unk_DllPokeList_2518_Page *m_1c;
    u32 unk_20;
    Unk_DllPokeList_2518_Work *m_24;
    u8 unk_28[0xe];
    u8 m_36;
    u8 unk_37[5];
    Unk_DllPokeList_2518_Vec m_3c;
    s32 m_44;
};
#endif
