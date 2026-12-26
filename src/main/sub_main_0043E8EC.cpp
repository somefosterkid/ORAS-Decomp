//! main:0x0043E8EC sub_main_0043E8EC
#include "types.h"
#include "Unk_Time64.h"
#include "Unk_g6t8160_Batch.h"
#include "proto/sub_main_001399F0.h"
#include "main/sub_main_0012B724.h"
#include "main/sub_main_0012FBDC.h"
extern "C" void sub_main_0043E8EC(Unk_main_43E8EC_Obj *obj, s32 value, s32 value2, s32 value3, s32 value4, s32 value5)
{
    Unk_main_43E8EC_Sub *sub;
    s32 value6;
    s32 value7;
    Unk_Time64 t;

    obj->m_00 = (s32) ((obj->m_00 & ~0x7F000000) | 0x92000000);
    sub = &obj->m_70;
    sub->m_1C = (s32) ((((((sub->m_1C & ~0x4000 & ~0x3F80) | (value << 7)) & ~0x400000 & ~0x3F8000) | (value2 << 0xF)) & ~0x40) | (value3 << 6));
    {  // needed for the match
        s16 *at_2 = &sub->m_20;
        *at_2 = (s16) value4;
    }
    sub_main_001399F0(&t);
    sub_main_0012B724(&t);
    value6 = sub_main_0012FBDC(&t);
    sub_00126174(&t);
    sub->m_18 = value6;
    sub->m_1C = (s32) ((sub->m_1C & ~0x800000 & ~4) | (value5 << 0x17));
    sub_main_001399F0(&t);
    sub_main_0012B724(&t);
    value7 = sub_main_0012FBDC(&t);
    sub_00126174(&t);
    obj->m_04 = value7;
}
