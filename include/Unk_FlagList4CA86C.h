#ifndef UNK_FLAGLIST4CA86C_H
#define UNK_FLAGLIST4CA86C_H
#include "types.h"

// 8 byte items; sub_004CA86C asks whether any of them is still flagged
struct Unk_Item4CA86C
{
    u8 m_00[0x5];
    u8 m_05;
    u8 m_06[0x2];
};

struct Unk_FlagList4CA86C
{
    Unk_Item4CA86C *m_00;
    u32 m_04;
};
#endif
