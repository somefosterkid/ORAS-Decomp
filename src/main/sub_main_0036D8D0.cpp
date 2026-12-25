//@flags: O2
//! main:0x0036D8D0 sub_main_0036D8D0
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_001F46D8.h"
#include "main/sub_main_0036D1BC.h"
#include "main/Unk_sub_main_0036CAC8_Obj.h"

extern "C" s32 sub_main_0036D8D0(Unk_sub_main_0036CAC8_Obj* obj, s32 value)
{
    s32 value2;

    value2 = sub_main_001F46D8(data_006173F0.m_60, value, obj->m_0, obj->m_4);
    s32 *at_0 = &obj->m_468; *at_0 = value2;
    if ((s32) (obj->m_468 & 0x80000000) >= 0) { return 0; }
    return sub_main_0036D1BC(obj, obj->m_468);
}
