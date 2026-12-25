//@flags: fpreg
//! DllKawaigariArrange:0x000007BC sub_DllKawaigariArrange_000007BC
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_10.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C_2C.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000051A8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00004E84.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00005060.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00004F78.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000180.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000188.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000190.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000198.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000001A0.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00004E28.h"

extern "C" s32 sub_DllKawaigariArrange_000007BC(Unk_DllKawaigariArrange_struct_00000648 *object)
{
    Unk_DllKawaigariArrange_struct_00000648_34 *p = object->m_34;
    sub_DllKawaigariArrange_000051A8(object);
    sub_DllKawaigariArrange_00004E84(p->m_c, 0xA0, 0x78);
    sub_DllKawaigariArrange_00005060(p->m_c, 2);
    sub_DllKawaigariArrange_00004F78(p->m_c, 1, 0, p->m_33);
    { Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c; s32 k = 3; sub_DllKawaigariArrange_00000180(c->m_4, 0, k, 1, 1); }  // needed for the match
    { Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c; s32 k = 0x16; sub_DllKawaigariArrange_00000180(c->m_4, 0, k, 1, 1); }  // needed for the match
    sub_DllKawaigariArrange_00000188(p->m_c->m_4, 0, 8, 0);
    sub_DllKawaigariArrange_00000188(p->m_c->m_4, 0, 0xD, 0);
    sub_DllKawaigariArrange_00000188(p->m_c->m_4, 0, 4, 0);
    { Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c; s32 k = 7; sub_DllKawaigariArrange_00000180(c->m_4, 0, k, 1, 1); }  // needed for the match
    { Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c; s32 k = 0xC; sub_DllKawaigariArrange_00000180(c->m_4, 0, k, 1, 1); }  // needed for the match
    { Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c; s32 k = 5; sub_DllKawaigariArrange_00000180(c->m_4, 0, k, 1, 1); }  // needed for the match
    {  s32 k = 3; sub_DllKawaigariArrange_00000190(p->m_10->m_18, k, 1); }  // needed for the match
    {  s32 k = 4; sub_DllKawaigariArrange_00000190(p->m_10->m_18, k, 1); }  // needed for the match
    sub_DllKawaigariArrange_00000198(0x60009, 0, -1, 0);
    object->m_28 = 0;
    Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c;
    KgArrangeSize *size = sub_DllKawaigariArrange_000001A0(c->m_4, 0, *sub_DllKawaigariArrange_00004E28(&c->m_2c->m_0, c->m_30));
    p->m_34 = 0;
    p->m_36 = (s16)(0 - (s32)(size->m_4 * 0.5f));
    return 0xF;
}
