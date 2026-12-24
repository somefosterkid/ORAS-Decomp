//! 0x0043D788 sub_main_0043D788
#include "types.h"
#include "main/Unk_sub_main_0043D788.h"
//! 0x0043D788 sub_main_0043D788
extern "C" void sub_main_0043D788(Unk_sub_main_0043D788_Out *o, s32 c, u32 p2, u32 p3)
{
    o->m_8 = c ? Unk_sub_main_0043D788_Second(0, 0) : Unk_sub_main_0043D788_Second(p2, p3);
    o->m_0 = c ? Unk_sub_main_0043D788_First(p2) : Unk_sub_main_0043D788_First(0);
}
