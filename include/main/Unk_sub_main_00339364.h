#ifndef INCLUDE_UNK_SUB_MAIN_00339364_H
#define INCLUDE_UNK_SUB_MAIN_00339364_H
#include "types.h"
#include "MathTypes.h"
// command buffer: base pointer, write position in words, saved position of the second uniform block
struct Unk_sub_main_00339364_Buffer {
    u8 pad_0[0x10];
    u32 *m_10;
    u8 pad_14[8];
    u32 m_1c;
    u8 pad_20[4];
    u32 m_24;
};
struct Unk_sub_main_00339364_Obj {
    u8 pad_0[0x24];
    u8 m_24;
    u8 pad_25;
    u8 m_26;
    u8 m_27;
    u8 pad_28[0x60];
    u32 m_88[31][4];
    u32 m_278[29][4];
    u32 m_448[33][4];
    u8 pad_658[0xc];
    f32 m_664;
    u8 pad_668[0xc];
    Vec4 *m_674;
    u8 pad_678[8];
    u32 m_680;
    u8 pad_684[0xc];
    u8 m_690;
};
#endif
