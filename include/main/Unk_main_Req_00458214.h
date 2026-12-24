#ifndef MAIN_UNK_MAIN_REQ_00458214_H
#define MAIN_UNK_MAIN_REQ_00458214_H
#include "types.h"
// The classes sub_main_00458214 works on (address names: no RTTI).
struct Unk_main_Item_00458214 {
    s32 m_0;
    s32 m_4;
};
struct Unk_main_Ctx_00458214 {
    Unk_main_Item_00458214 *m_0;
    Unk_main_Item_00458214 *m_4;
    s32 m_8;
    u8 m_c;
};
struct Unk_main_Self_00458214 {
    s16 m_0;
    s8 m_2;
    u8 unk_3[5];
    u8 m_8[0x84];
    Unk_main_Ctx_00458214 *m_8c;
};
struct Unk_main_Arg_00458214 {
    u8 m_0;
    s32 m_4;
};
struct Unk_main_ReqTail_00458214 {
    s32 m_0;
    u32 m_4;
    u8 *m_8;
    u8 *m_c;
    Unk_main_ReqTail_00458214() : m_0(0), m_4(0), m_8(0), m_c(0) {}
};
// The 0x28-byte stack request handed to sub_main_0036DC68.
struct Unk_main_Req_00458214 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    s32 m_10;
    s32 m_14;
    Unk_main_ReqTail_00458214 m_18;
};
#endif
