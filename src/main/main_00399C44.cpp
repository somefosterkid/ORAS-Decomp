//! main:0x00399C44 sub_main_00399C44
#include "types.h"
#include "main/Unk_main_00399Group.h"

extern "C" void sub_main_00399C44(Unk_main_00399Obj *object, s32 value, s32 index, s8 value2)
{
    Unk_main_00399Group *object2;

    object2 = object->m_6C + value;
    { s8 *at_0 = &object2->m_row[index].m_slot[0].m_5; *at_0 = value2; }  // needed for the match
    object2->m_row[index].m_slot[0].m_0 = object2->m_row[index].m_slot[0].m_0 | 0x2;
}
