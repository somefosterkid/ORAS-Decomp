#ifndef MAIN_UNK_SUB_MAIN_0047FB18_H
#define MAIN_UNK_SUB_MAIN_0047FB18_H
#include "types.h"
#include "main/Unk_ScreenQuad.h"
struct Unk_main_Heap;

// three words passed by value and kept at +0x18; meanings unknown
struct Unk_Triple_0047FB18 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

// the record built on the stack and handed to sub_main_0014C804 and sub_main_003711FC
struct Unk_ImageDesc_0047FB18 {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    f32 m_3c;
    f32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
};

struct Unk_sub_main_0047FB18_Arg0 {
    u32 m_0;
    Unk_main_Heap *m_4;
    void *m_8;
    u8 m_c[0xc];
    Unk_Triple_0047FB18 m_18;
    Unk_QuadImage *m_24;
};
#endif
