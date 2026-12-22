#ifndef UNK_BILLBOARD327_H
#define UNK_BILLBOARD327_H
#include "MathTypes.h"
#include "main/Vec2.h"
#include "proto/sub_001452B4.h"

struct Unk_Source327
{
    u8 m_00[0x48];
    u8 m_48[0x38];
    Mtx34 m_80;
};

struct Unk_Node327
{
    u8 m_00[0x8];
    Mtx34 m_08;
};

struct Unk_Target327
{
    u8 m_00[0x80];
    Unk_Node327 *m_80;
};

nw::lyt::Vec2 sub_004BCE84(Unk_Source327 *src);
nw::lyt::Vec2 sub_004BE618(Unk_Source327 *src, u8 *part, s32 flag);
void sub_0050C130(Mtx34 *dst, const Mtx34 *src);
#endif
