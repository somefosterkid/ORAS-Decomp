#pragma once
#include "types.h"
#include "main/Unk_sub_main_0044D848.h"
// Shared by sub_main_0044BC54 and sub_main_0044BD24.
// arg0: a context; +0x4 is the sound object (Unk_sub_main_0044D848_Obj).
struct Unk_sub_main_0044BC54_Ctx {
    u8 unk_0[0x4];
    Unk_sub_main_0044D848_Obj *m_4;
};
// arg1 of sub_main_0044BC54: flag at +0, value at +0xC.
struct Unk_sub_main_0044BC54_Req {
    u8 m_0;
    u8 unk_1[0xb];
    s32 m_c;
};
// arg1 of sub_main_0044BD24: flag at +0, value at +0x8.
struct Unk_sub_main_0044BD24_Req {
    u8 m_0;
    u8 unk_1[0x7];
    s32 m_8;
};
