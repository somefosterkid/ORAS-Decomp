#ifndef INCLUDE_UNK_SUB_003E7188_ARG0_H
#define INCLUDE_UNK_SUB_003E7188_ARG0_H
#include "types.h"
#include "main/Unk_main_ShopItemList.h"
#include "main/Unk_sub_00450908_Arg0.h"
// per-function argument layout: fields at the offsets the code touches, pads between
struct Unk_sub_003E7188_Arg0 {
    u8 pad_0[0x18];
    s32 m_18;
    s32 m_1c;
    u8 pad_20[4];
    s32 m_24;
    Unk_main_ShopItemList m_28;
    u8 pad_214[0x235 - 0x214];
    u8 m_235;
    u8 pad_236[0x274 - 0x236];
    Unk_sub_00450908_Arg0 *m_274;
    u8 pad_278[0x290 - 0x278];
    s32 m_290;
    s32 m_294;
    u8 pad_298[0x2a4 - 0x298];
    u8 m_2a4;
};
#endif
