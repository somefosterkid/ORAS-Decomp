//@flags: fpreg
//! 0x003272F0 sub_main_003272F0
#include "Unk_Billboard327.h"

extern "C" void sub_main_003272F0(Unk_Source327 *src, Unk_Target327 *target)
{
    Mtx34 mtx;
  Unk_Source327 * src_l = src;
    sub_001452B4(&mtx, &src_l->m_80);
    nw::lyt::Vec2 size = sub_004BCE84(src_l);
    nw::lyt::Vec2 offset = sub_004BE618(src_l, src_l->m_48, 0);
    f32 x = size.x + offset.x;
    f32 y = size.y - offset.y;
    mtx.m[0][3] = mtx.m[0][0] * x + mtx.m[0][1] * y + mtx.m[0][3];
    mtx.m[1][3] = mtx.m[1][0] * x + mtx.m[1][1] * y + mtx.m[1][3];
    mtx.m[2][3] = mtx.m[2][0] * x + mtx.m[2][1] * y + mtx.m[2][3];
    mtx.m[0][1] = -mtx.m[0][1];
    mtx.m[1][1] = -mtx.m[1][1];
    mtx.m[2][1] = -mtx.m[2][1];
    sub_0050C130(&target->m_80->m_08, &mtx);
}
