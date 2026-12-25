//! main:0x0036D914 sub_main_0036D914
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0010EC9C.h"
#include "main/sub_main_0054010C.h"
#include "main/Unk_sub_main_0036CAC8_Obj.h"

extern "C" s32 sub_main_0036D914(Unk_sub_main_0036CAC8_Obj* obj)
{
    s32 result;
    s32 value3;

    result = sub_main_0010EC9C(data_006173F0.m_60);
    value3 = result & 0x80000000;
    obj->m_468 = result;
    if (value3 >= 0) { return 0; }
    if (sub_main_0054010C(result) != 0) { return 2; }
    return 0xB;
}
