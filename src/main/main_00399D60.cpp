//! main:0x00399D60 sub_main_00399D60
#include "types.h"
#include "main/Unk_main_00399Group.h"

extern "C" void sub_main_00399D60(Unk_main_00399Obj *object, s32 value, s32 index, s8 value2)
{
    Unk_main_00399Group *object2;

    object2 = object->m_6C + value;
    { s8 *at_0 = &object2->m_row[index].m_21; *at_0 = value2; }  // needed for the match
    object2->m_row[index].m_slot[0].m_0 = object2->m_row[index].m_slot[0].m_0 | 0x20;
}
